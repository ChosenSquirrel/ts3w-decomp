// compiler: msvc8
extern "C" void __cdecl sub_00839370(char*, char*, int, unsigned arg);
extern "C" void __cdecl sub_00837DB0(char* first, char* last, unsigned arg);
extern "C" void __cdecl sub_00837E70(char* first, char* last, unsigned arg);

extern "C" void __cdecl sub_00839470(char* first, char* last, unsigned arg) {
    if (first == last)
        return;
    int n = (last - first) / 20;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_00839370(first, last, 2 * (bits - 1), arg);
    if ((last - first) / 20 > 28) {
        char* middle = first + 560;
        sub_00837DB0(first, middle, arg);
        sub_00837E70(middle, last, arg);
    } else {
        sub_00837DB0(first, last, arg);
    }
}
