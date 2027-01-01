// compiler: msvc8
extern "C" unsigned __cdecl sub_00CE6010(void* p) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    if (p)
        return (*(Method**)p)[3](p, 0x04F3CC09);
    return 0;
}
