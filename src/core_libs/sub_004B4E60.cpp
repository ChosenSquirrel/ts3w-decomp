// compiler: msvc8
extern "C" void __cdecl sub_004B4E10();

extern "C" void* __fastcall sub_004B4E60(void** p) {
    typedef void* (__thiscall *Allocate)(void*, unsigned, unsigned, int);
    typedef void* (__thiscall *Init)(void*, void**);
    void* owner = p[5];
    void* value = (*(Allocate**)owner)[2](owner, 80, 0xFB3114, 0);
    if (value)
        return reinterpret_cast<Init>(&sub_004B4E10)(value, p);
    return 0;
}
