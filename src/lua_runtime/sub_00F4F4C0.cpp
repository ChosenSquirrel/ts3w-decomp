// compiler: msvc8
extern "C" unsigned __cdecl sub_00F4F2D0(void*, void*, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00F4F4C0(void* p, unsigned value) {
    return sub_00F4F2D0(p, &value, 4, 4);
}
