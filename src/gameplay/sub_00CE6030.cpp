// compiler: msvc8
extern "C" unsigned __cdecl sub_00CE6030(void* p) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    if (p)
        return (*(Method**)p)[3](p, 0xB1EDBD45);
    return 0;
}
