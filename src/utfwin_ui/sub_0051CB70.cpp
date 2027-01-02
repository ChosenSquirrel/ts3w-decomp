// compiler: msvc8
extern "C" void __cdecl sub_0073ECC0();

extern "C" void __fastcall sub_0051CB70(void** p) {
    typedef void (__thiscall *Clear)(void**, void*, void*);
    reinterpret_cast<Clear>(&sub_0073ECC0)(p, p[0], p[1]);
    p[1] = p[0];
}
