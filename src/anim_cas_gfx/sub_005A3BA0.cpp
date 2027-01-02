// compiler: msvc8
extern "C" void __cdecl sub_005A3AE0();

extern "C" void __fastcall sub_005A3BA0(unsigned* p) {
    typedef void (__thiscall *Clear)(unsigned*, unsigned, unsigned);
    reinterpret_cast<Clear>(&sub_005A3AE0)(p, p[1], p[2]);
    p[3] = 0;
    p[8] = 0;
    p[9] = 0;
}
