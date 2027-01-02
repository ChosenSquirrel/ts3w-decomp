// compiler: msvc8
extern "C" void __cdecl sub_00986B90();

extern "C" void __fastcall sub_009A0E70(void** p) {
    typedef void (__thiscall *Clear)(void**, void*, void*);
    reinterpret_cast<Clear>(&sub_00986B90)(p, p[0], p[1]);
    p[1] = p[0];
}
