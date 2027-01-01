// compiler: msvc8
typedef bool (__cdecl *Compare)(const char*, const char*);
extern "C" void __cdecl sub_00653790(char*, char*, int, Compare compare);
extern "C" void __cdecl sub_006501E0(char* first, char* last, Compare compare);
extern "C" void __cdecl sub_00650260(char* first, char* last, Compare compare);

extern "C" void __cdecl sub_006542E0(char* first, char* last, Compare compare) {
    if (first == last)
        return;
    int count = (last - first) >> 3;
    int n = count;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_00653790(first, last, 2 * (bits - 1), compare);
    if (count > 28) {
        char* middle = first + 224;
        sub_006501E0(first, middle, compare);
        sub_00650260(middle, last, compare);
    } else {
        sub_006501E0(first, last, compare);
    }
}
