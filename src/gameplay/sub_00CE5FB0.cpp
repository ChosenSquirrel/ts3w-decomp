// compiler: msvc8
extern "C" unsigned __cdecl sub_00CE5FB0(void* p) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    if (p)
        return (*(Method**)p)[3](p, 0x04C58DB1);
    return 0;
}
