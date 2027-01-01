// compiler: msvc8
extern "C" unsigned __cdecl sub_005E4F80(void* p) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    if (p)
        return (*(Method**)p)[3](p, 0x03420BD6);
    return 0;
}
