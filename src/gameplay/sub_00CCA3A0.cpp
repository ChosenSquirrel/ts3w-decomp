// compiler: msvc8
extern "C" void __cdecl sub_00CCA200(char*, char*, int);
extern "C" void __cdecl sub_00CC8E50(char* first, char* last);
extern "C" void __cdecl sub_00CC8F90(char* first, char* last);

extern "C" void __cdecl sub_00CCA3A0(char* first, char* last) {
    if (first == last)
        return;
    int n = (last - first) / 40;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_00CCA200(first, last, 2 * (bits - 1));
    if (((last - first) / 40) > 28) {
        char* middle = first + 1120;
        sub_00CC8E50(first, middle);
        sub_00CC8F90(middle, last);
    } else {
        sub_00CC8E50(first, last);
    }
}
