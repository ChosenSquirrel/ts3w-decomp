// compiler: msvc8
extern "C" void __cdecl sub_007F7320();
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __fastcall sub_007F7E10(void** p) {
    typedef void (__thiscall *Clear)(void**, void*, void*);
    reinterpret_cast<Clear>(&sub_007F7320)(p, p[0], p[1]);
    if (*p)
        sub_004E3F70(*p);
}
