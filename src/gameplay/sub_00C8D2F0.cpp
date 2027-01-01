// compiler: msvc8
extern "C" unsigned __cdecl sub_00C8D2F0(void* p) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    if (p)
        return (*(Method**)p)[3](p, 0xF1EDBD8E);
    return 0;
}
