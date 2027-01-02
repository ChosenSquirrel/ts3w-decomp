// compiler: msvc8
extern "C" void __cdecl sub_004B53E0();

extern "C" void* __fastcall sub_004B5440(void** p) {
    typedef void* (__thiscall *Allocate)(void*, unsigned, unsigned, int);
    typedef void* (__thiscall *Init)(void*, void**);
    void* owner = p[5];
    void* value = (*(Allocate**)owner)[2](owner, 76, 0xFB324C, 0);
    if (value)
        return reinterpret_cast<Init>(&sub_004B53E0)(value, p);
    return 0;
}
