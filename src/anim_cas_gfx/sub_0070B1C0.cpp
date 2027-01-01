// compiler: msvc8
extern "C" unsigned __cdecl sub_0070B1C0(void* const* source) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    void* p = *source;
    if (p)
        return (*(Method**)p)[3](p, 0x03420BD6);
    return 0;
}
