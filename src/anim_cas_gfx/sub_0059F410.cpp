// compiler: msvc8
extern "C" void __cdecl sub_0059F330(unsigned*, unsigned*, int);
extern "C" void __cdecl sub_0059EB90(unsigned* first, unsigned* last);
extern "C" void __cdecl sub_0059EBD0(unsigned* first, unsigned* last);

extern "C" void __cdecl sub_0059F410(unsigned* first, unsigned* last) {
    if (first == last)
        return;
    int count = last - first;
    int n = count;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_0059F330(first, last, 2 * (bits - 1));
    if (count > 28) {
        unsigned* middle = first + 28;
        sub_0059EB90(first, middle);
        sub_0059EBD0(middle, last);
    } else {
        sub_0059EB90(first, last);
    }
}
