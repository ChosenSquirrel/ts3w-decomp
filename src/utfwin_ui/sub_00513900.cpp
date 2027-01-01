// compiler: msvc8
extern "C" unsigned __cdecl sub_00513900(void* p) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    if (p)
        return (*(Method**)p)[3](p, 0x2F009DD0);
    return 0;
}
