// compiler: msvc8
extern "C" unsigned __cdecl sub_00CE5FD0(void* p) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    if (p)
        return (*(Method**)p)[3](p, 0x049CAE8B);
    return 0;
}
