// compiler: msvc8
extern "C" void __cdecl sub_0059EC10(unsigned*, int, int, const unsigned*);

extern "C" void __cdecl sub_0059EC60(unsigned* base, int top, int count, int index, const unsigned* value) {
    int child = index * 2 + 2;
    while (child < count) {
        if (base[child] < base[child - 1])
            --child;
        base[index] = base[child];
        index = child;
        child = child * 2 + 2;
    }
    if (child == count) {
        base[index] = base[child - 1];
        index = child - 1;
    }
    sub_0059EC10(base, top, index, value);
}
