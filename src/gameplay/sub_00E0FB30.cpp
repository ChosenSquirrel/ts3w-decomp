// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E0FB30(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xABD89E41u, b)) {
        *(unsigned*)0x11F1D78 = sub_00D89D90(a, b, 7);
        *(unsigned*)0x11F1D7C = sub_00D9A890(a, 12, b, c);
        *(unsigned*)0x11F1D80 = sub_00D89D90(a, b, 59);
        *(unsigned*)0x11F1D84 = sub_00D9A890(a, 64, b, c);
        *(unsigned*)0x11F1D88 = sub_00D9A890(a, 82, b, c);
        *(unsigned*)0x11F1D8C = sub_00D89EB0(a, b, 87, c);
        *(unsigned*)0x11F1D90 = sub_00D9A890(a, 93, b, c);
        *(unsigned*)0x11F1D94 = sub_00D9A890(a, 98, b, c);
        *(unsigned*)0x11F1D98 = sub_00D9A890(a, 30, b, c);
        *(unsigned*)0x11F1D9C = sub_00D9A890(a, 42, b, c);
        *(unsigned*)0x11F1DA0 = sub_00D9A890(a, 47, b, c);
    }
}
