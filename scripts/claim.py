#!/usr/bin/env python3
"""Request and inspect unclaimed TS3W.exe decompilation chunks across binary sections.

Uses docs/target_hashes.json + docs/progress.json + open GitHub `claim` issues
so multiple contributors and AI agents can claim non-overlapping function ranges
without a custom backend server.
"""

from __future__ import annotations

import argparse
import json
import re
import shutil
import subprocess
import sys
import urllib.error
import urllib.request
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(Path(__file__).resolve().parent))
import progress as progress_mod  # noqa: E402

DEFAULT_REPO = "ChosenSquirrel/ts3w-decomp"
CLAIM_RANGE_RE = re.compile(
    r"\[Claim\]\s*([a-z0-9_]+)\s*:\s*(0x[0-9A-Fa-f]{8})\s*[-–]\s*(0x[0-9A-Fa-f]{8})",
    re.IGNORECASE,
)


def parse_claim_title(title: str) -> tuple[str, int, int] | None:
    m = CLAIM_RANGE_RE.search(title or "")
    if not m:
        return None
    slug = m.group(1).lower()
    lo, hi = int(m.group(2), 16), int(m.group(3), 16)
    if lo > hi:
        lo, hi = hi, lo
    return slug, lo, hi


def fetch_open_claims(repo: str = DEFAULT_REPO, offline: bool = False) -> list[dict]:
    """Fetch open GitHub issues labeled `claim` via the public GitHub REST API."""
    if offline:
        return []
    url = f"https://api.github.com/repos/{repo}/issues?labels=claim&state=open&per_page=100"
    req = urllib.request.Request(
        url,
        headers={
            "Accept": "application/vnd.github+json",
            "User-Agent": "ts3w-decomp-claim-cli",
        },
    )
    try:
        with urllib.request.urlopen(req, timeout=10) as resp:
            items = json.loads(resp.read().decode("utf-8"))
    except (urllib.error.URLError, TimeoutError, json.JSONDecodeError) as exc:
        print(f"[claim] Warning: could not fetch open claims from GitHub ({exc}); continuing offline.", file=sys.stderr)
        return []

    claims = []
    for it in items:
        if "pull_request" in it:
            continue
        parsed = parse_claim_title(it.get("title", ""))
        if not parsed:
            continue
        slug, lo, hi = parsed
        claims.append(
            {
                "number": it["number"],
                "title": it["title"],
                "user": (it.get("user") or {}).get("login", ""),
                "url": it.get("html_url", ""),
                "section": slug,
                "start": lo,
                "end": hi,
                "updated_at": it.get("updated_at", ""),
            }
        )
    return claims


def is_claimed(addr: int, claims: list[dict]) -> bool:
    return any(c["start"] <= addr <= c["end"] for c in claims)


def pick_next_chunk(
    section_slug: str,
    count: int = 25,
    min_size: int = 1,
    max_size: int | None = None,
    hashes_path: Path = progress_mod.DEFAULT_HASHES,
    progress_path: Path = progress_mod.DEFAULT_PROGRESS,
    claims: list[dict] | None = None,
) -> dict:
    """Return the next `count` unmatched, unclaimed functions in `section_slug`."""
    sec_by_slug = {s[0]: s for s in progress_mod.SECTIONS}
    if section_slug not in sec_by_slug:
        valid = ", ".join(sec_by_slug)
        raise ValueError(f"Unknown section '{section_slug}'. Valid sections: {valid}")

    if not hashes_path.is_file():
        raise FileNotFoundError(f"Missing {hashes_path}; cannot list unclaimed functions.")

    receipts = json.loads(hashes_path.read_text(encoding="utf-8")).get("functions", {})
    matched = {
        k
        for k, info in progress_mod.load_progress(progress_path).get("functions", {}).items()
        if info.get("kind", "pure_cpp") == "pure_cpp"
    }
    active_claims = claims or []

    slug, short_label, full_name, sec_lo, sec_hi, _ = sec_by_slug[section_slug]
    candidates: list[tuple[int, str, int]] = []
    for key, entry in receipts.items():
        if key in matched:
            continue
        try:
            addr = int(key[4:], 16)
        except ValueError:
            continue
        if not (sec_lo <= addr < sec_hi):
            continue
        if is_claimed(addr, active_claims):
            continue
        size = int(entry[0])
        if size < min_size or (max_size is not None and size > max_size):
            continue
        candidates.append((addr, key, size))

    candidates.sort(key=lambda item: item[0])
    chosen = candidates[: max(1, count)]
    if not chosen:
        return {
            "section": slug,
            "section_name": full_name,
            "count": 0,
            "total_available": 0,
            "start": "",
            "end": "",
            "title": "",
            "functions": [],
        }

    start_va = f"0x{chosen[0][0]:08X}"
    end_va = f"0x{chosen[-1][0]:08X}"
    title = f"[Claim] {slug}: {start_va}-{end_va} ({len(chosen)} fns)"
    return {
        "section": slug,
        "section_name": full_name,
        "short_label": short_label,
        "count": len(chosen),
        "total_available": len(candidates),
        "total_bytes": sum(sz for _, _, sz in chosen),
        "start": start_va,
        "end": end_va,
        "title": title,
        "functions": [{"key": k, "address": f"0x{a:08X}", "size": sz} for a, k, sz in chosen],
    }


def format_claim_body(chunk: dict) -> str:
    fn_lines = "\n".join(f"- `{f['key']}` ({f['size']} B)" for f in chunk["functions"])
    return (
        f"### Decompilation Chunk Claim\n\n"
        f"- **Section:** `{chunk['section']}` ({chunk['section_name']})\n"
        f"- **Address Range:** `{chunk['start']}-{chunk['end']}`\n"
        f"- **Functions:** {chunk['count']} ({chunk['total_bytes']:,} bytes)\n\n"
        f"#### Target Functions\n{fn_lines}\n\n"
        f"#### Submission Rules\n"
        f"- Place matched files in `src/{chunk['section']}/sub_XXXXXXXX.cpp` (Phase 1 byte-exact only).\n"
        f"- Do **not** edit `docs/progress.json` or `docs/PROGRESS.md` in your PR — CI updates them automatically on merge.\n"
        f"- Reference this issue (`Closes #<issue>`) in your PR.\n"
    )


def open_claim_issue(chunk: dict, repo: str = DEFAULT_REPO) -> str:
    if not shutil.which("gh"):
        raise RuntimeError("GitHub CLI `gh` is required for --open-issue (install gh or open the issue on GitHub).")
    body = format_claim_body(chunk)
    res = subprocess.run(
        [
            "gh",
            "issue",
            "create",
            "--repo",
            repo,
            "--label",
            "claim",
            "--title",
            chunk["title"],
            "--body",
            body,
        ],
        capture_output=True,
        text=True,
        check=True,
    )
    return res.stdout.strip()


def cmd_list(args: argparse.Namespace) -> int:
    data = progress_mod.load_progress(args.progress)
    stats = progress_mod.compute_stats(data)
    claims = fetch_open_claims(args.repo, offline=args.offline)
    claims_by_sec: dict[str, list[dict]] = {}
    for c in claims:
        claims_by_sec.setdefault(c["section"], []).append(c)

    if args.json:
        print(json.dumps({"sections": stats["sections"], "claims": claims}, indent=2))
        return 0

    print(f"TS3W.exe Sections & Active Claims ({len(claims)} open claim(s) on {args.repo}):\n")
    print(f"{'Slug':<14} {'Section':<36} {'To Lift':>10} {'Pure B%':>8} {'Active Claims':>14}")
    print("-" * 88)
    for sec in stats["sections"]:
        if args.section and sec["slug"] != args.section:
            continue
        rem = max(0, sec["total_fns"] - sec["pure_fns"])
        c_list = claims_by_sec.get(sec["slug"], [])
        c_str = f"{len(c_list)} active" if c_list else "available"
        print(f"{sec['slug']:<14} {sec['name'][:36]:<36} {rem:>10,} {sec['pure_byte_pct']:>7.2f}% {c_str:>14}")
        for c in c_list:
            print(f"    -> #{c['number']} @{c['user']}: 0x{c['start']:08X}-0x{c['end']:08X}  {c['url']}")
    return 0


def cmd_next(args: argparse.Namespace) -> int:
    claims = fetch_open_claims(args.repo, offline=args.offline)
    try:
        chunk = pick_next_chunk(
            section_slug=args.section,
            count=args.count,
            min_size=args.min_size,
            max_size=args.max_size,
            hashes_path=args.hashes,
            progress_path=args.progress,
            claims=claims,
        )
    except (ValueError, FileNotFoundError) as exc:
        print(f"[claim] ERROR: {exc}", file=sys.stderr)
        return 1

    if chunk["count"] == 0:
        print(f"[claim] No unclaimed functions available in section '{args.section}' with current filters.")
        return 1

    if args.open_issue:
        try:
            url = open_claim_issue(chunk, args.repo)
            chunk["issue_url"] = url
        except (RuntimeError, subprocess.CalledProcessError) as exc:
            print(f"[claim] ERROR opening GitHub issue: {exc}", file=sys.stderr)
            return 1

    if args.json:
        print(json.dumps(chunk, indent=2))
        return 0

    print(chunk["title"])
    print(f"Section: {chunk['section']} ({chunk['section_name']}) | {chunk['total_available']:,} matching filters")
    print(f"Chunk  : {chunk['count']} functions, {chunk['total_bytes']:,} bytes ({chunk['start']}–{chunk['end']})")
    if chunk.get("issue_url"):
        print(f"Claimed: {chunk['issue_url']}")
    else:
        print(f"\nTo lock this chunk on GitHub:\n  python3 scripts/claim.py next --section {args.section} --count {args.count} --open-issue")
    print("\nFunctions:")
    for f in chunk["functions"]:
        print(f"  {f['key']}  ({f['size']:>4} B)  -> src/{chunk['section']}/{f['key']}.cpp")
    return 0


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--repo", default=DEFAULT_REPO, help=f"GitHub repo owner/name (default: {DEFAULT_REPO})")
    parser.add_argument("--progress", type=Path, default=progress_mod.DEFAULT_PROGRESS)
    parser.add_argument("--hashes", type=Path, default=progress_mod.DEFAULT_HASHES)
    parser.add_argument("--offline", action="store_true", help="Skip fetching open claims from GitHub API")
    sub = parser.add_subparsers(dest="cmd", required=True)

    p_list = sub.add_parser("list", help="Show sections and active claims")
    p_list.add_argument("--section", default="", help="Filter to a single section slug")
    p_list.add_argument("--json", action="store_true")
    p_list.set_defaults(func=cmd_list)

    p_next = sub.add_parser("next", help="Pick the next unclaimed chunk of functions in a section")
    p_next.add_argument("--section", required=True, help="Section slug (e.g. utfwin_ui, mono_vm, crt_stl)")
    p_next.add_argument("--count", type=int, default=25, help="Number of functions to claim (default: 25)")
    p_next.add_argument("--min-size", type=int, default=1, help="Minimum function size in bytes")
    p_next.add_argument("--max-size", type=int, default=None, help="Optional maximum function size in bytes")
    p_next.add_argument("--open-issue", action="store_true", help="Open a GitHub claim issue via gh CLI")
    p_next.add_argument("--json", action="store_true", help="Output machine-readable JSON for agents")
    p_next.set_defaults(func=cmd_next)

    args = parser.parse_args(argv)
    return args.func(args)


if __name__ == "__main__":
    raise SystemExit(main())
