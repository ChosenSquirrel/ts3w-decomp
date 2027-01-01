// compiler: msvc8
extern "C" void __cdecl sub_00550320(char*, char*, int);
extern "C" void __cdecl sub_0054F400(char* first, char* last);
extern "C" void __cdecl sub_0054F4E0(char* first, char* last);

extern "C" void __cdecl sub_00550580(char* first, char* last) {
    if (first == last)
        return;
    int n = (last - first) / 20;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_00550320(first, last, 2 * (bits - 1));
    if ((last - first) / 20 > 28) {
        char* middle = first + 560;
        sub_0054F400(first, middle);
        sub_0054F4E0(middle, last);
    } else {
        sub_0054F400(first, last);
    }
}
