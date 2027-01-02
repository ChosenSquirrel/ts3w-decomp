// compiler: msvc8
extern "C" void __cdecl sub_00F4C940(unsigned, unsigned, unsigned);
extern "C" void __cdecl sub_00F4A680(unsigned, int, unsigned);
extern "C" void __cdecl sub_00F4A8A0(unsigned, int, unsigned);
extern "C" void __cdecl sub_00F588A0();

extern "C" int __cdecl sub_00F58900(unsigned p) {
    sub_00F4C940(p, 0xF989E8, 0x113D008);
    sub_00F4A680(p, -1, 0x113CFDC);
    sub_00F4A8A0(p, -2, 0x113CFE4);
    sub_00F588A0();
    return 1;
}
