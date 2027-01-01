// compiler: msvc8
extern "C" bool __cdecl sub_004DD4F0(void* p, void* dest) {
    typedef unsigned (__thiscall *Method)(void*, void*, unsigned);
    Method read = (*(Method**)p)[12];
    return read(p, dest, 1) == 1;
}
