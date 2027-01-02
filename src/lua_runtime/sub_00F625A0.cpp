// compiler: msvc8
extern "C" __declspec(dllimport) void __cdecl free(void*);
typedef void (__cdecl *Release)(void*);
extern "C" void __cdecl sub_00F61A30();

extern "C" void* __fastcall sub_00F625A0(void* p, int, unsigned flags) {
    *(unsigned*)p = 0x0113EAC0;
    typedef void (__thiscall *Method)(void*);
    reinterpret_cast<Method>(&sub_00F61A30)(p);
    if (flags & 1) {
        if (*(Release*)(*(char**)0x0121CAD0 + 0x4B8))
            (*(Release*)(*(char**)0x0121CAD0 + 0x4B8))(p);
        else
            free(p);
    }
    return p;
}
