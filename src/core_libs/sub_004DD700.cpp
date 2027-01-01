// compiler: msvc8
extern "C" bool __cdecl sub_004DD700(void* p, unsigned* dest, unsigned order) {
    typedef unsigned (__thiscall *Method)(void*, void*, unsigned);
    if ((*(Method**)p)[12](p, dest, 4) == 4) {
        if (order != 1) {
            unsigned value = *dest;
            *dest = (value >> 24) | ((value >> 8) & 0xFF00)
                  | ((value << 8) & 0xFF0000) | (value << 24);
        }
        return true;
    }
    return false;
}
