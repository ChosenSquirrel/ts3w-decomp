// compiler: msvc8
extern "C" void __cdecl sub_00629750(char*, char*, int);
extern "C" void __cdecl sub_00624BA0(char* first, char* last);
extern "C" void __cdecl sub_00624C60(char* first, char* last);

extern "C" void __cdecl sub_0062A000(char* first, char* last) {
    if (first == last)
        return;
    int n = (last - first) / 24;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_00629750(first, last, 2 * (bits - 1));
    if (((last - first) / 24) > 28) {
        char* middle = first + 672;
        sub_00624BA0(first, middle);
        sub_00624C60(middle, last);
    } else {
        sub_00624BA0(first, last);
    }
}
