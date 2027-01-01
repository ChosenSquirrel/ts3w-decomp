// compiler: msvc8
extern "C" void __cdecl sub_00C35C60(char*, char*, int);
extern "C" void __cdecl sub_00C34300(char* first, char* last);
extern "C" void __cdecl sub_00C343F0(char* first, char* last);

extern "C" void __cdecl sub_00C36310(char* first, char* last) {
    if (first == last)
        return;
    int n = (last - first) / 6;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_00C35C60(first, last, 2 * (bits - 1));
    if (((last - first) / 6) > 28) {
        char* middle = first + 168;
        sub_00C34300(first, middle);
        sub_00C343F0(middle, last);
    } else {
        sub_00C34300(first, last);
    }
}
