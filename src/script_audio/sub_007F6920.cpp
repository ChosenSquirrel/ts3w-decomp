// compiler: msvc8
extern "C" unsigned __cdecl sub_007F6920(void* p) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    if (p)
        return (*(Method**)p)[3](p, 0x6B20C4F3);
    return 0;
}
