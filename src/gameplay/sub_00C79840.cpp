// compiler: msvc8
extern "C" void __cdecl sub_00C78350(char*, char*, int);
extern "C" void __cdecl sub_00C72450(char* first, char* last);
extern "C" void __cdecl sub_00C724D0(char* first, char* last);

extern "C" void __cdecl sub_00C79840(char* first, char* last) {
    if (first == last)
        return;
    int n = (last - first) / 48;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_00C78350(first, last, 2 * (bits - 1));
    if (((last - first) / 48) > 28) {
        char* middle = first + 1344;
        sub_00C72450(first, middle);
        sub_00C724D0(middle, last);
    } else {
        sub_00C72450(first, last);
    }
}
