// compiler: msvc8
extern "C" void __cdecl sub_004AFBE0(char*, char*, int);
extern "C" void __cdecl sub_004AF530(char* first, char* last);
extern "C" void __cdecl sub_004AF5E0(char* first, char* last);

extern "C" void __cdecl sub_004AFC60(char* first, char* last) {
    if (first == last)
        return;
    int count = (last - first) >> 4;
    int n = count;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_004AFBE0(first, last, 2 * (bits - 1));
    if (count > 28) {
        char* middle = first + 448;
        sub_004AF530(first, middle);
        sub_004AF5E0(middle, last);
    } else {
        sub_004AF530(first, last);
    }
}
