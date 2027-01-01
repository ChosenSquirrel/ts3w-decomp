// compiler: msvc8
extern "C" void __cdecl sub_00D71710(unsigned short* base, int top, int index, const unsigned short* value) {
    int parent = (index - 1) >> 1;
    while (index > top && base[parent] < *value) {
        base[index] = base[parent];
        index = parent;
        parent = (index - 1) >> 1;
    }
    base[index] = *value;
}
