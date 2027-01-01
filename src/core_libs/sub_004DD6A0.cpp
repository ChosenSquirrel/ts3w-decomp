// compiler: msvc8
extern "C" unsigned __int64 __cdecl sub_009DAD00(unsigned __int64);

extern "C" bool __cdecl sub_004DD6A0(void* p, unsigned __int64* dest, unsigned count, unsigned order) {
    typedef unsigned (__thiscall *Method)(void*, void*, unsigned);
    if ((*(Method**)p)[12](p, dest, count * 8) == count * 8) {
        if (order != 1) {
            while (count--) {
                *dest = sub_009DAD00(*dest);
                ++dest;
            }
        }
        return true;
    }
    return false;
}
