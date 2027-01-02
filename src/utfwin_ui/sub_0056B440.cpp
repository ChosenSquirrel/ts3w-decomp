// compiler: msvc8
extern "C" void __cdecl sub_005C9D90();

extern "C" void __fastcall sub_0056B440(unsigned* p) {
    typedef void (__thiscall *Clear)(unsigned*, unsigned, unsigned);
    reinterpret_cast<Clear>(&sub_005C9D90)(p, p[1], p[2]);
    p[3] = 0;
}
