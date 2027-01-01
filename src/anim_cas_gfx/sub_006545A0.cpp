// compiler: msvc8
extern "C" void __cdecl sub_00653E10(char*, char*, int, unsigned a, unsigned b);
extern "C" void __cdecl sub_006503D0(char* first, char* last, unsigned a, unsigned b);
extern "C" void __cdecl sub_00650450(char* first, char* last, unsigned a, unsigned b);

extern "C" void __cdecl sub_006545A0(char* first, char* last, unsigned a, unsigned b) {
    if (first == last)
        return;
    int n = (last - first) / 6;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_00653E10(first, last, 2 * (bits - 1), a, b);
    if ((last - first) / 6 > 28) {
        char* middle = first + 168;
        sub_006503D0(first, middle, a, b);
        sub_00650450(middle, last, a, b);
    } else {
        sub_006503D0(first, last, a, b);
    }
}
