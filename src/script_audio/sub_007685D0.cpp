// compiler: msvc8
extern "C" void __cdecl sub_008A7BB0();
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __fastcall sub_007685D0(void** p) {
    typedef void (__thiscall *Clear)(void**, void*, void*);
    reinterpret_cast<Clear>(&sub_008A7BB0)(p, p[0], p[1]);
    if (*p)
        sub_004E3F70(*p);
}
