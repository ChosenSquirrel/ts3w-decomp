// compiler: msvc8
extern "C" void __cdecl sub_00653B70(char*, char*, int);
extern "C" void __cdecl sub_006502E0(char* first, char* last);
extern "C" void __cdecl sub_00650360(char* first, char* last);

extern "C" void __cdecl sub_006543B0(char* first, char* last) {
    if (first == last)
        return;
    int count = (last - first) >> 5;
    int n = count;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_00653B70(first, last, 2 * (bits - 1));
    if (count > 28) {
        char* middle = first + 896;
        sub_006502E0(first, middle);
        sub_00650360(middle, last);
    } else {
        sub_006502E0(first, last);
    }
}
