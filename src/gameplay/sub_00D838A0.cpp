// compiler: msvc8
extern "C" unsigned __cdecl sub_00D838A0(void* p) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    if (p)
        return (*(Method**)p)[3](p, 0x0519DC8C);
    return 0;
}
