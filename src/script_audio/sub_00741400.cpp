// compiler: msvc8
extern "C" void __cdecl sub_007411B0(unsigned __int64* base, int top, int count, int index, const unsigned __int64* value);

extern "C" void __cdecl sub_00741400(unsigned __int64* first, unsigned __int64* last) {
    while ((last - first) > 1) {
        int count = (last - first) - 1;
        unsigned __int64 value = last[-1];
        last[-1] = *first;
        sub_007411B0(first, 0, count, 0, &value);
        --last;
    }
}
