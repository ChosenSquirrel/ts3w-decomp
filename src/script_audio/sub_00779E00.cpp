// compiler: msvc8
extern "C" unsigned __cdecl sub_00779E00(void* p) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    if (p)
        return (*(Method**)p)[3](p, 0x8F2B630B);
    return 0;
}
