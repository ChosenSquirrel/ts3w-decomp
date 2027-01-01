// compiler: msvc8
extern "C" void __cdecl sub_007411B0(unsigned __int64* base, int top, int count, int index, const unsigned __int64* value);
extern "C" void __cdecl sub_007413B0(unsigned __int64*, unsigned __int64*);
extern "C" void __cdecl sub_00741400(unsigned __int64*, unsigned __int64*);

extern "C" void __cdecl sub_007414E0(unsigned __int64* first, unsigned __int64* middle, unsigned __int64* last) {
    sub_007413B0(first, middle);
    for (unsigned __int64* p = middle; p < last; ++p) {
        if (*p < *first) {
            unsigned __int64 value = *p;
            *p = *first;
            sub_007411B0(first, 0, middle - first, 0, &value);
        }
    }
    sub_00741400(first, middle);
}
