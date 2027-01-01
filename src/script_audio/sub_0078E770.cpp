// compiler: msvc8
extern "C" unsigned __cdecl sub_0078E770(void* const* source) {
    typedef unsigned (__thiscall *Method)(void*, unsigned);
    void* p = *source;
    if (p)
        return (*(Method**)p)[3](p, 0x05DE1935);
    return 0;
}
