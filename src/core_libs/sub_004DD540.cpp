// compiler: msvc8
extern "C" bool __cdecl sub_004DD540(void* p, unsigned short* dest, unsigned order) {
    typedef unsigned (__thiscall *Method)(void*, void*, unsigned);
    if ((*(Method**)p)[12](p, dest, 2) == 2) {
        if (order != 1) {
            *dest = (unsigned short)((*dest << 8) | (*dest >> 8));
        }
        return true;
    }
    return false;
}
