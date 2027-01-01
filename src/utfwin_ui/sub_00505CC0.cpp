// compiler: msvc8
extern "C" unsigned __cdecl sub_00505CC0(void* p) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    if (p)
        return (*(Method**)p)[3](p, 0x01BE6AB3);
    return 0;
}
