// compiler: msvc8
extern "C" void __cdecl sub_007414E0(unsigned __int64*, unsigned __int64*, unsigned __int64*);
extern "C" unsigned __int64* __cdecl sub_00741470(unsigned __int64*, unsigned __int64*, const unsigned __int64*);
extern "C" const unsigned __int64* __cdecl sub_004A9E90(const unsigned __int64*, const unsigned __int64*, const unsigned __int64*);

extern "C" void __cdecl sub_00741560(unsigned __int64* first, unsigned __int64* last, int depth) {
    while ((last - first) > 28 && depth > 0) {
        const unsigned __int64* pivot = sub_004A9E90(first, first + (last - first) / 2, last - 1);
        unsigned __int64* cut = sub_00741470(first, last, pivot);
        --depth;
        sub_00741560(cut, last, depth);
        last = cut;
    }
    if (depth == 0)
        sub_007414E0(first, last, last);
}
