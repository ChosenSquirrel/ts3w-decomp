// compiler: msvc8
extern "C" void __cdecl sub_0083D810(char*, char*, int);
extern "C" void __cdecl sub_0083A7E0(char* first, char* last);
extern "C" void __cdecl sub_0083A870(char* first, char* last);

extern "C" void __cdecl sub_0083DD70(char* first, char* last) {
    if (first == last)
        return;
    int count = (last - first) >> 5;
    int n = count;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_0083D810(first, last, 2 * (bits - 1));
    if (count > 28) {
        char* middle = first + 896;
        sub_0083A7E0(first, middle);
        sub_0083A870(middle, last);
    } else {
        sub_0083A7E0(first, last);
    }
}
