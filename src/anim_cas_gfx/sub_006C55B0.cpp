// compiler: msvc8
extern "C" void sub_0069E5C0();
typedef bool (__thiscall *Compare)(const char*, const char*);
extern "C" void __cdecl sub_006C5140(char*, char*, char*);
extern "C" char* __cdecl sub_006C50C0(char*, char*, const char*);

extern "C" void __cdecl sub_006C55B0(char* first, char* last, int depth) {
    const Compare compare = reinterpret_cast<Compare>(&sub_0069E5C0);
    while (((last - first) >> 3) > 28 && depth > 0) {
        char* mid = first + ((last - first) >> 3) / 2 * 8;
        char* end = last - 8;
        char* pivot;
        if (compare(first, mid)) {
            if (compare(mid, end))
                pivot = mid;
            else
                pivot = compare(first, end) ? end : first;
        } else if (compare(first, end)) {
            pivot = first;
        } else {
            pivot = compare(mid, end) ? end : mid;
        }
        char* cut = sub_006C50C0(first, last, pivot);
        --depth;
        sub_006C55B0(cut, last, depth);
        last = cut;
    }
    if (depth == 0)
        sub_006C5140(first, last, last);
}
