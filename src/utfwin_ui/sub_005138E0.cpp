// compiler: msvc8
extern "C" unsigned __cdecl sub_005138E0(void* p) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    if (p)
        return (*(Method**)p)[3](p, 0xEEEE8218);
    return 0;
}
