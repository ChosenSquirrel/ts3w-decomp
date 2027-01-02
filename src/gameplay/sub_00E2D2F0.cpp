// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2D2F0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x96D0F780u, b)) {
        *(unsigned*)0x11F2760 = sub_00D9A890(a, 96, b, c);
        *(unsigned*)0x11F2764 = sub_00D9A890(a, 106, b, c);
        *(unsigned*)0x11F2768 = sub_00D9A890(a, 120, b, c);
        *(unsigned*)0x11F276C = sub_00D9A890(a, 129, b, c);
        *(unsigned*)0x11F2770 = sub_00D9A890(a, 135, b, c);
        *(unsigned*)0x11F2774 = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11F2778 = sub_00D9A890(a, 67, b, c);
        *(unsigned*)0x11F277C = sub_00D9A890(a, 76, b, c);
        *(unsigned*)0x11F2780 = sub_00D9A890(a, 82, b, c);
        *(unsigned*)0x11F2784 = sub_00D9A890(a, 38, b, c);
        *(unsigned*)0x11F2788 = sub_00D9A890(a, 30, b, c);
    }
}
