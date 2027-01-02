// compiler: msvc8
extern "C" void __cdecl sub_004B4D40();

extern "C" void* __fastcall sub_004B4DE0(void** p) {
    typedef void* (__thiscall *Allocate)(void*, unsigned, unsigned, int);
    typedef void* (__thiscall *Init)(void*, void**);
    void* owner = p[5];
    void* value = (*(Allocate**)owner)[2](owner, 128, 0xFB30D8, 0);
    if (value)
        return reinterpret_cast<Init>(&sub_004B4D40)(value, p);
    return 0;
}
