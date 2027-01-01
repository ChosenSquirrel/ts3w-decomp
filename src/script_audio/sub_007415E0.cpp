// compiler: msvc8
extern "C" void __cdecl sub_00741560(unsigned __int64*, unsigned __int64*, int);
extern "C" void __cdecl sub_00741000(unsigned __int64* first, unsigned __int64* last);
extern "C" void __cdecl sub_00741060(unsigned __int64* first, unsigned __int64* last);

extern "C" void __cdecl sub_007415E0(unsigned __int64* first, unsigned __int64* last) {
    if (first == last)
        return;
    int count = last - first;
    int n = count;
    int bits = 0;
    while (n) {
        n >>= 1;
        ++bits;
    }
    sub_00741560(first, last, 2 * (bits - 1));
    if (count > 28) {
        unsigned __int64* middle = first + 28;
        sub_00741000(first, middle);
        sub_00741060(middle, last);
    } else {
        sub_00741000(first, last);
    }
}
