// compiler: msvc8
extern "C" bool __cdecl sub_004DD580(void* p, unsigned short* dest, unsigned count, unsigned order) {
    typedef unsigned (__thiscall *Method)(void*, void*, unsigned);
    if ((*(Method**)p)[12](p, dest, count * 2) == count * 2) {
        if (order != 1) {
            while (count--) {
                *dest = (unsigned short)((*dest << 8) | (*dest >> 8));
                ++dest;
            }
        }
        return true;
    }
    return false;
}
