// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E30C50(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xB561ACF6u, b)) {
        *(unsigned*)0x11F24C0 = sub_00D9A890(a, 9, b, c);
        *(unsigned*)0x11F24C4 = sub_00D9A890(a, 55, b, c);
        *(unsigned*)0x11F24C8 = sub_00D89DE0(a, b, 60, c);
        *(unsigned*)0x11F24CC = sub_00D9A890(a, 68, b, c);
        *(unsigned*)0x11F24D0 = sub_00D9A890(a, 80, b, c);
        *(unsigned*)0x11F24D4 = sub_00D9A890(a, 92, b, c);
        *(unsigned*)0x11F24D8 = sub_00D9A890(a, 22, b, c);
        *(unsigned*)0x11F24DC = sub_00D9A890(a, 35, b, c);
    }
}
