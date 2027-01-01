// compiler: msvc8
extern "C" void __cdecl sub_00B7B490(char*, char*, int, unsigned a, unsigned b);
extern "C" void __cdecl sub_00B78D10(char* first, char* last, unsigned a, unsigned b);
extern "C" void __cdecl sub_00B78E30(char* first, char* last, unsigned a, unsigned b);

extern "C" void __cdecl sub_00B7BA00(char* first, char* last, unsigned a, unsigned b) {
    if (first == last)
        return;
    int count = (last - first) >> 2;
    int n = count;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_00B7B490(first, last, 2 * (bits - 1), a, b);
    if (count > 28) {
        char* middle = first + 112;
        sub_00B78D10(first, middle, a, b);
        sub_00B78E30(middle, last, a, b);
    } else {
        sub_00B78D10(first, last, a, b);
    }
}
