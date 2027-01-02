// compiler: msvc8
extern "C" void* __cdecl sub_0058B880();
extern "C" void __cdecl sub_0058C380();

extern "C" const unsigned short* __cdecl sub_0058A930(void* b, const unsigned short* fallback) {
    void* a = *(void**)0x0114FAB0;
    typedef bool (__thiscall *Find)(void*, void*, void*, const unsigned short**);
    void* p = sub_0058B880();
    const unsigned short* value;
    if (p && reinterpret_cast<Find>(&sub_0058C380)(p, a, b, &value))
        return value;
    return fallback;
}
