// compiler: msvc8
extern "C" void __cdecl sub_006258F0();

extern "C" void __fastcall sub_0059CD70(unsigned* p) {
    typedef void (__thiscall *Clear)(unsigned*, unsigned, unsigned);
    reinterpret_cast<Clear>(&sub_006258F0)(p, p[1], p[2]);
    p[3] = 0;
}
