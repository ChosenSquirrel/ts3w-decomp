// compiler: msvc8
extern "C" void __cdecl sub_007961D0();
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __fastcall sub_00797340(void** p) {
    typedef void (__thiscall *Clear)(void**, void*, void*);
    reinterpret_cast<Clear>(&sub_007961D0)(p, p[0], p[1]);
    if (*p)
        sub_004E3F70(*p);
}
