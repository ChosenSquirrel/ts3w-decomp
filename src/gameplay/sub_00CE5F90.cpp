// compiler: msvc8
extern "C" unsigned __cdecl sub_00CE5F90(void* p) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    if (p)
        return (*(Method**)p)[3](p, 0xF14A3B3C);
    return 0;
}
