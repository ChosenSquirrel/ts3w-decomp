// compiler: msvc8
extern "C" void __cdecl sub_00AAC090();
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __fastcall sub_00652470(void** p) {
    typedef void (__thiscall *Clear)(void**, void*, void*);
    reinterpret_cast<Clear>(&sub_00AAC090)(p, p[0], p[1]);
    if (*p)
        sub_004E3F70(*p);
}
