// compiler: msvc8
extern "C" void __cdecl sub_006AF2B0(char*, char*, int, unsigned arg);
extern "C" void __cdecl sub_006AD870(char* first, char* last, unsigned arg);
extern "C" void __cdecl sub_006AD940(char* first, char* last, unsigned arg);

extern "C" void __cdecl sub_006AF6E0(char* first, char* last, unsigned arg) {
    if (first == last)
        return;
    int count = (last - first) >> 2;
    int n = count;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_006AF2B0(first, last, 2 * (bits - 1), arg);
    if (count > 28) {
        char* middle = first + 112;
        sub_006AD870(first, middle, arg);
        sub_006AD940(middle, last, arg);
    } else {
        sub_006AD870(first, last, arg);
    }
}
