// compiler: msvc8
extern "C" int __cdecl sub_007692B0();

extern "C" int __cdecl sub_005A8A50(unsigned id) {
    if ((id & 0xFF000000u) != 0x35000000u)
        return 0;
    typedef char* (__thiscall *Lookup)(void*, unsigned);
    void* context = (void*)sub_007692B0();
    char* p = (*(Lookup**)context)[51](context, id);
    if (!p)
        return 0;
    return (*(char**)(p + 156) - *(char**)(p + 152)) / 104;
}
