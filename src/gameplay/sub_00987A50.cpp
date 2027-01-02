// compiler: msvc8
extern "C" void __cdecl sub_00986B90();
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __fastcall sub_00987A50(void** p) {
    typedef void (__thiscall *Clear)(void**, void*, void*);
    reinterpret_cast<Clear>(&sub_00986B90)(p, p[0], p[1]);
    if (*p)
        sub_004E3F70(*p);
}
