// compiler: msvc8
extern "C" void __cdecl sub_007410D0(unsigned __int64*, int, int, const unsigned __int64*);

extern "C" void __cdecl sub_007411B0(unsigned __int64* base, int top, int count, int index, const unsigned __int64* value) {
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
    sub_007410D0(base, top, index, value);
}
