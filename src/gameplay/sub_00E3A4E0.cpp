// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E3A4E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x3FECD1D8u, b)) {
        *(unsigned*)0x11F2C90 = sub_00D89EB0(a, b, 20, c);
        *(unsigned*)0x11F2C94 = sub_00D89EB0(a, b, 25, c);
    }
}
