// compiler: msvc8
extern "C" void __cdecl sub_00C8DCA0(char*, char*, int);
extern "C" void __cdecl sub_00C8C270(char* first, char* last);
extern "C" void __cdecl sub_00C8C300(char* first, char* last);

extern "C" void __cdecl sub_00C8E030(char* first, char* last) {
    if (first == last)
        return;
    int count = (last - first) >> 4;
    int n = count;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_00C8DCA0(first, last, 2 * (bits - 1));
    if (count > 28) {
        char* middle = first + 448;
        sub_00C8C270(first, middle);
        sub_00C8C300(middle, last);
    } else {
        sub_00C8C270(first, last);
    }
}
