// compiler: msvc8
extern "C" void __cdecl sub_0059EC60(unsigned* base, int top, int count, int index, const unsigned* value);
extern "C" void __cdecl sub_0059EEB0(unsigned*, unsigned*);
extern "C" void __cdecl sub_0059EF00(unsigned*, unsigned*);

extern "C" void __cdecl sub_0059F180(unsigned* first, unsigned* middle, unsigned* last) {
    sub_0059EEB0(first, middle);
    for (unsigned* p = middle; p < last; ++p) {
        if (*p < *first) {
            unsigned value = *p;
            *p = *first;
            sub_0059EC60(first, 0, middle - first, 0, &value);
        }
    }
    sub_0059EF00(first, middle);
}
