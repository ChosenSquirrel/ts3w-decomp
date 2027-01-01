// compiler: msvc8
typedef bool (__cdecl *Compare)(const char*, const char*);
extern "C" void __cdecl sub_00652810(char*, char*, char*, Compare compare);
extern "C" char* __cdecl sub_00652780(char*, char*, const char*, Compare compare);

extern "C" void __cdecl sub_00653790(char* first, char* last, int depth, Compare compare) {
    while (((last - first) >> 3) > 28 && depth > 0) {
        char* end = last - 8;
        char* mid = first + ((last - first) >> 3) / 2 * 8;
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
        char* cut = sub_00652780(first, last, pivot, compare);
        --depth;
        sub_00653790(cut, last, depth, compare);
        last = cut;
    }
    if (depth == 0)
        sub_00652810(first, last, last, compare);
}
