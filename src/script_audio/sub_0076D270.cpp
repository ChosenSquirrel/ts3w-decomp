// compiler: msvc8
extern "C" unsigned __cdecl sub_0076D270(void* const* source) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    void* p = *source;
    if (p)
        return (*(Method**)p)[3](p, 0x02DC3450);
    return 0;
}
