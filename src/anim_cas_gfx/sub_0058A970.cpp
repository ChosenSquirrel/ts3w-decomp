// compiler: msvc8
extern "C" void* __cdecl sub_0058B880();
extern "C" void __cdecl sub_0058C9D0();

extern "C" void __cdecl sub_0058A970(void* a, void* b) {
    typedef void (__thiscall *Method)(void*, void*, void*, void*);
    void* p = sub_0058B880();
    if (p)
        reinterpret_cast<Method>(&sub_0058C9D0)(p, *(void**)0x0114FAB0, a, b);
}
