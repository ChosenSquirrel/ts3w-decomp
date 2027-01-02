// compiler: msvc8
extern "C" void __cdecl sub_00C0FD60();
extern "C" void __cdecl sub_008925C0();

extern "C" void __fastcall sub_00883080(void** p, int, unsigned, unsigned) {
    typedef void (__thiscall *Method)(void*);
    if (p[7])
        reinterpret_cast<Method>(&sub_00C0FD60)(p[7]);
    if (p[8])
        reinterpret_cast<Method>(&sub_008925C0)(p[8]);
}
