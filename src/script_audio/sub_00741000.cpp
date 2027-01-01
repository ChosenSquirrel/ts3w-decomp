// compiler: msvc8
extern "C" void __cdecl sub_00741000(unsigned __int64* first, unsigned __int64* last) {
    if (first == last)
        return;
    for (unsigned __int64* p = first + 1; p != last; ++p) {
        unsigned __int64 value = *p;
        unsigned __int64* dest = p;
        while (dest != first && value < dest[-1]) {
            *dest = dest[-1];
            --dest;
        }
        *dest = value;
    }
}
