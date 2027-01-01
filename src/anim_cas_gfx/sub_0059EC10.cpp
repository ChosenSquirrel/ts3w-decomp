// compiler: msvc8
extern "C" void __cdecl sub_0059EC10(unsigned* base, int top, int index, const unsigned* value) {
    int parent = (index - 1) >> 1;
    while (index > top && base[parent] < *value) {
        base[index] = base[parent];
        index = parent;
        parent = (index - 1) >> 1;
    }
    base[index] = *value;
}
