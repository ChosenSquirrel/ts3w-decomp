// compiler: msvc8
extern "C" void __cdecl sub_0059EC60(unsigned* base, int top, int count, int index, const unsigned* value);

extern "C" void __cdecl sub_0059EF00(unsigned* first, unsigned* last) {
    while ((last - first) > 1) {
        int count = (last - first) - 1;
        unsigned value = last[-1];
        last[-1] = *first;
        sub_0059EC60(first, 0, count, 0, &value);
        --last;
    }
}
