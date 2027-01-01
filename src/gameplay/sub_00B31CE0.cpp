// compiler: msvc8
extern "C" unsigned __cdecl sub_00B31CE0(void* p) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    if (p)
        return (*(Method**)p)[3](p, 0x0418FE16);
    return 0;
}
