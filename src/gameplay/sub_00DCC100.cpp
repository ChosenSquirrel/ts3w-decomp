// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DCC100(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x85DF4C55u, b)) {
        *(unsigned*)0x11F0188 = sub_00D89EB0(a, b, 34, c);
        *(unsigned*)0x11F018C = sub_00D89EB0(a, b, 55, c);
        *(unsigned*)0x11F0190 = sub_00D9A890(a, 135, b, c);
        *(unsigned*)0x11F0194 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0190 + 8));
        *(unsigned*)0x11F0198 = sub_00D9A890(a, 349, b, c);
        *(unsigned*)0x11F019C = sub_00D9A890(a, 309, b, c);
        *(unsigned*)0x11F01A0 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F019C + 8));
        *(unsigned*)0x11F01A4 = sub_00D9A890(a, 292, b, c);
        *(unsigned*)0x11F01A8 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F01A4 + 8));
        *(unsigned*)0x11F01AC = sub_00D9A890(a, 264, b, c);
        *(unsigned*)0x11F01B0 = sub_00D9A890(a, 235, b, c);
        *(unsigned*)0x11F01B4 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F01B0 + 8));
        *(unsigned*)0x11F01B8 = sub_00D9A890(a, 219, b, c);
        *(unsigned*)0x11F01BC = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F01B8 + 8));
        *(unsigned*)0x11F01C0 = sub_00D9A890(a, 191, b, c);
        *(unsigned*)0x11F01C4 = sub_00D9A890(a, 174, b, c);
        *(unsigned*)0x11F01C8 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F01C4 + 8));
        *(unsigned*)0x11F01CC = sub_00D9A890(a, 158, b, c);
        *(unsigned*)0x11F01D0 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F01CC + 8));
        *(unsigned*)0x11F01D4 = sub_00D89EB0(a, b, 88, c);
        *(unsigned*)0x11F01D8 = sub_00D89EB0(a, b, 108, c);
    }
}
