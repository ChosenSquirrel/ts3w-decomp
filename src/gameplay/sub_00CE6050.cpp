// compiler: msvc8
extern "C" unsigned __cdecl sub_00CE6050(void* p) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    if (p)
        return (*(Method**)p)[3](p, 0x04ED4BB9);
    return 0;
}
