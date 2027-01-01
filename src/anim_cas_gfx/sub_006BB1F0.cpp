// compiler: msvc8
extern "C" void __cdecl sub_006BAD00(char*, char*, int);
extern "C" void __cdecl sub_006B87D0(char* first, char* last);
extern "C" void __cdecl sub_006B8890(char* first, char* last);

extern "C" void __cdecl sub_006BB1F0(char* first, char* last) {
    if (first == last)
        return;
    int n = (last - first) / 48;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_006BAD00(first, last, 2 * (bits - 1));
    if (((last - first) / 48) > 28) {
        char* middle = first + 1344;
        sub_006B87D0(first, middle);
        sub_006B8890(middle, last);
    } else {
        sub_006B87D0(first, last);
    }
}
