// compiler: msvc8
extern "C" void __cdecl sub_007411B0(unsigned __int64* base, int top, int count, int index, const unsigned __int64* value);

extern "C" void __cdecl sub_007413B0(unsigned __int64* first, unsigned __int64* last) {
    int count = last - first;
    if (count < 2)
        return;
    int index = ((count - 2) >> 1) + 1;
    do {
        --index;
        unsigned __int64 value = first[index];
        sub_007411B0(first, index, count, index, &value);
    } while (index);
}
