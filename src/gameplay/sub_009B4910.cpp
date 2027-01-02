// compiler: msvc8
extern "C" void __cdecl sub_009B4280();

extern "C" void __fastcall sub_009B4910(void** p) {
    typedef void (__thiscall *Clear)(void**, void*, void*);
    reinterpret_cast<Clear>(&sub_009B4280)(p, p[0], p[1]);
    p[1] = p[0];
}
