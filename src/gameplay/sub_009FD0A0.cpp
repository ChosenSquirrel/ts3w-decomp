// compiler: msvc8
extern "C" int __cdecl sub_00A1A0D0(char*, unsigned, unsigned, void*, unsigned, unsigned, unsigned, unsigned);

extern "C" int __cdecl sub_009FD0A0(char* p, unsigned a, unsigned b, void** slot, unsigned c) {
    int result = sub_00A1A0D0(p, a, b, *slot, 0, 0, c, 117);
    if (result < 0)
        return *(int*)(p + 0x16164);
    typedef int (__thiscall *Method)(void*, char*, unsigned, int, unsigned);
    void* object = *slot;
    return (*(Method**)object)[4](object, p, a, result, c);
}
