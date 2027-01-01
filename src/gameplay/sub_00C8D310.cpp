// compiler: msvc8
extern "C" unsigned __cdecl sub_00C8D310(void* p) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    if (p)
        return (*(Method**)p)[3](p, 0x04AC5D9E);
    return 0;
}
