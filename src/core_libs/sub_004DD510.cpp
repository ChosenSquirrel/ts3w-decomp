// compiler: msvc8
extern "C" bool __cdecl sub_004DD510(void* p, void* dest, unsigned size) {
    typedef unsigned (__thiscall *Method)(void*, void*, unsigned);
    Method read = (*(Method**)p)[12];
    return read(p, dest, size) == size;
}
