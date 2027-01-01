// compiler: msvc8
extern "C" void __cdecl sub_0059EB90(unsigned* first, unsigned* last) {
    if (first == last)
        return;
    for (unsigned* p = first + 1; p != last; ++p) {
        unsigned value = *p;
        unsigned* dest = p;
        while (dest != first && value < dest[-1]) {
            *dest = dest[-1];
            --dest;
        }
        *dest = value;
    }
}
