// compiler: msvc8
extern "C" void __cdecl sub_0059EC60(unsigned* base, int top, int count, int index, const unsigned* value);

extern "C" void __cdecl sub_0059EEB0(unsigned* first, unsigned* last) {
    int count = last - first;
    if (count < 2)
        return;
    int index = ((count - 2) >> 1) + 1;
    do {
        --index;
        unsigned value = first[index];
        sub_0059EC60(first, index, count, index, &value);
    } while (index);
}
