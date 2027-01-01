// compiler: msvc8
extern "C" void __cdecl sub_006C55B0(char*, char*, int);
extern "C" void __cdecl sub_006C4890(char* first, char* last);
extern "C" void __cdecl sub_006C4910(char* first, char* last);

extern "C" void __cdecl sub_006C58B0(char* first, char* last) {
    if (first == last)
        return;
    int count = (last - first) >> 3;
    int n = count;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_006C55B0(first, last, 2 * (bits - 1));
    if (count > 28) {
        char* middle = first + 224;
        sub_006C4890(first, middle);
        sub_006C4910(middle, last);
    } else {
        sub_006C4890(first, last);
    }
}
