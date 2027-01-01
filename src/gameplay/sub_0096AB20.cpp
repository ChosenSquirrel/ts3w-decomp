// compiler: msvc8
extern "C" void __cdecl sub_0096A110(char*, char*, int);
extern "C" void __cdecl sub_00969200(char* first, char* last);
extern "C" void __cdecl sub_009692A0(char* first, char* last);

extern "C" void __cdecl sub_0096AB20(char* first, char* last) {
    if (first == last)
        return;
    int n = (last - first) / 48;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_0096A110(first, last, 2 * (bits - 1));
    if (((last - first) / 48) > 28) {
        char* middle = first + 1344;
        sub_00969200(first, middle);
        sub_009692A0(middle, last);
    } else {
        sub_00969200(first, last);
    }
}
