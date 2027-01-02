// compiler: msvc8
extern "C" void __cdecl sub_007D3AF0();

extern "C" void __fastcall sub_00600180(unsigned* p) {
    typedef void (__thiscall *Clear)(unsigned*, unsigned, unsigned);
    reinterpret_cast<Clear>(&sub_007D3AF0)(p, p[1], p[2]);
    p[3] = 0;
}
