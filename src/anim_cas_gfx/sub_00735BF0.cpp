// compiler: msvc8
extern "C" void __cdecl sub_007D3AF0();
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void __fastcall sub_00735BF0(unsigned* p) {
    typedef void (__thiscall *Clear)(unsigned*, unsigned, unsigned);
    reinterpret_cast<Clear>(&sub_007D3AF0)(p, p[1], p[2]);
    p[3] = 0;
    if (p[2] > 1)
        sub_004E3F70((void*)p[1]);
}
