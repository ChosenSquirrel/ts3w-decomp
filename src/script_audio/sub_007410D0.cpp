// compiler: msvc8
extern "C" void __cdecl sub_007410D0(unsigned __int64* base, int top, int index, const unsigned __int64* value) {
    int parent = (index - 1) >> 1;
    while (index > top && base[parent] < *value) {
        base[index] = base[parent];
        index = parent;
        parent = (index - 1) >> 1;
    }
    base[index] = *value;
}
