// compiler: msvc8
extern "C" void __cdecl sub_004EFBA0();

extern "C" void __fastcall sub_009B48F0(void** p) {
    typedef void (__thiscall *Clear)(void**, void*, void*);
    reinterpret_cast<Clear>(&sub_004EFBA0)(p, p[0], p[1]);
    p[1] = p[0];
}
