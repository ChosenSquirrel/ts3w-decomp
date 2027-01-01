// compiler: msvc8
extern "C" void __cdecl sub_00C78430(char*, char*, int);
extern "C" void __cdecl sub_00C72540(char* first, char* last);
extern "C" void __cdecl sub_00C72630(char* first, char* last);

extern "C" void __cdecl sub_00C798C0(char* first, char* last) {
    if (first == last)
        return;
    int n = (last - first) / 80;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_00C78430(first, last, 2 * (bits - 1));
    if (((last - first) / 80) > 28) {
        char* middle = first + 2240;
        sub_00C72540(first, middle);
        sub_00C72630(middle, last);
    } else {
        sub_00C72540(first, last);
    }
}
