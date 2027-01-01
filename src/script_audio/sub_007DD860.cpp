// compiler: msvc8
extern "C" unsigned __cdecl sub_007DD860(void* p) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    if (p)
        return (*(Method**)p)[3](p, 0x519E4F25);
    return 0;
}
