// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E38F60(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF8F52710u, b)) {
        *(unsigned*)0x11F2D10 = sub_00D9A890(a, 24, b, c);
        *(unsigned*)0x11F2D14 = sub_00D9A890(a, 29, b, c);
        *(unsigned*)0x11F2D18 = sub_00D9A890(a, 18, b, c);
    }
}
