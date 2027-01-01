// compiler: msvc8
extern "C" unsigned __cdecl sub_00D4B160(void* const* source) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    void* p = *source;
    if (p)
        return (*(Method**)p)[3](p, 0x017F1D88);
    return 0;
}
