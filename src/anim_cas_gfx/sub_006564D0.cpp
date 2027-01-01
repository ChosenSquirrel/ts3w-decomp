// compiler: msvc8
extern "C" void __cdecl sub_00654640(char*, char*, int);
extern "C" void __cdecl sub_00650FD0(char* first, char* last);
extern "C" void __cdecl sub_006510C0(char* first, char* last);

extern "C" void __cdecl sub_006564D0(char* first, char* last) {
    if (first == last)
        return;
    int n = (last - first) / 28;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_00654640(first, last, 2 * (bits - 1));
    if (((last - first) / 28) > 28) {
        char* middle = first + 784;
        sub_00650FD0(first, middle);
        sub_006510C0(middle, last);
    } else {
        sub_00650FD0(first, last);
    }
}
