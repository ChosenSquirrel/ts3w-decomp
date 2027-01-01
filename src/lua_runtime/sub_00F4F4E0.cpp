// compiler: msvc8
extern "C" unsigned __cdecl sub_00F4F2D0(void*, void*, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00F4F4E0(void* p, unsigned __int64 value) {
    return sub_00F4F2D0(p, &value, 8, 11);
}
