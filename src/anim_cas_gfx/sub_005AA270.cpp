// compiler: msvc8
extern "C" int __cdecl sub_007692B0();

extern "C" unsigned __cdecl sub_005AA270(unsigned id) {
    if ((id & 0xFF000000u) != 0x35000000u)
        return 0;
    typedef char* (__thiscall *Lookup)(void*, unsigned);
    void* context = (void*)sub_007692B0();
    char* p = (*(Lookup**)context)[51](context, id);
    if (!p)
        return 0;
    char* end = p + 64;
    unsigned count = 0;
    for (char* node = *(char**)end; node != end; node = *(char**)node)
        ++count;
    return count;
}
