// compiler: msvc8
extern "C" unsigned __cdecl sub_006DF0C0(void* p) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    if (p)
        return (*(Method**)p)[3](p, 0x938D7230);
    return 0;
}
