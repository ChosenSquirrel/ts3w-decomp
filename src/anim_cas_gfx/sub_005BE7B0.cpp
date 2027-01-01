// compiler: msvc8
extern "C" unsigned __cdecl sub_005BE7B0(void* p) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    if (p)
        return (*(Method**)p)[3](p, 0x05DE1935);
    return 0;
}
