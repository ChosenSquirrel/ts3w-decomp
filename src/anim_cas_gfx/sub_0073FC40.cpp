// compiler: msvc8
extern "C" void __cdecl sub_0073F9A0(char*, char*, int, unsigned arg);
extern "C" void __cdecl sub_0073ED00(char* first, char* last, unsigned arg);
extern "C" void __cdecl sub_0073EE40(char* first, char* last, unsigned arg);

extern "C" void __cdecl sub_0073FC40(char* first, char* last, unsigned arg) {
    if (first == last)
        return;
    int count = (last - first) >> 4;
    int n = count;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_0073F9A0(first, last, 2 * (bits - 1), arg);
    if (count > 28) {
        char* middle = first + 448;
        sub_0073ED00(first, middle, arg);
        sub_0073EE40(middle, last, arg);
    } else {
        sub_0073ED00(first, last, arg);
    }
}
