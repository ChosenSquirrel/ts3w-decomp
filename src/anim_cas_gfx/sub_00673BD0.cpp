// compiler: msvc8
extern "C" void __cdecl sub_00673BD0(unsigned* first, unsigned* last, const unsigned* value) {
    while (first != last)
        *first++ = *value;
}
