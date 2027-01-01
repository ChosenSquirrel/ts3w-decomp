// compiler: msvc8
extern "C" unsigned __cdecl sub_00A5F9C0(void* const* source) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    void* p = *source;
    if (p)
        return (*(Method**)p)[3](p, 0x02269ED1);
    return 0;
}
