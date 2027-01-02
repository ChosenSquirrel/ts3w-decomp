// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);

extern "C" short** __fastcall sub_00408B30(short** p, int, unsigned offset, unsigned count) {
    unsigned remaining = (p[1] - p[0]) - offset;
    const unsigned& length = remaining < count ? remaining : count;
    short* end = p[0] + (offset + length);
    short* pos = p[0] + offset;
    if (pos != end) {
        memmove(pos, end, (p[1] - end + 1) * sizeof(short));
        p[1] -= end - pos;
    }
    return p;
}
