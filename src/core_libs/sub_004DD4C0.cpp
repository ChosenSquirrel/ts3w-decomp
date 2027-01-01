// compiler: msvc8
extern "C" bool __cdecl sub_004DD4C0(void* p, bool* out) {
    typedef unsigned (__thiscall *Method)(void*, void*, unsigned);
    unsigned char value;
    if ((*(Method**)p)[12](p, &value, 1) == 1) {
        *out = value != 0;
        return true;
    }
    return false;
}
