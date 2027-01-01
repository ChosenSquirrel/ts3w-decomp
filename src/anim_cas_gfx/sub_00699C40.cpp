// compiler: msvc8
extern "C" void __cdecl sub_00699B10(char*, char*, int);
extern "C" void __cdecl sub_00697910(char* first, char* last);
extern "C" void __cdecl sub_00697A40(char* first, char* last);

extern "C" void __cdecl sub_00699C40(char* first, char* last) {
    if (first == last)
        return;
    int count = (last - first) >> 6;
    int n = count;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_00699B10(first, last, 2 * (bits - 1));
    if (count > 28) {
        char* middle = first + 1792;
        sub_00697910(first, middle);
        sub_00697A40(middle, last);
    } else {
        sub_00697910(first, last);
    }
}
