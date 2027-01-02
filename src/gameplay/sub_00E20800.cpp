// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E20800(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x3E039C5Bu, b)) {
        *(unsigned*)0x11F2198 = sub_00D9A890(a, 25, b, c);
        *(unsigned*)0x11F219C = sub_00D9A890(a, 122, b, c);
        *(unsigned*)0x11F21A0 = sub_00D9A890(a, 34, b, c);
        *(unsigned*)0x11F21A4 = sub_00D9A890(a, 95, b, c);
        *(unsigned*)0x11F21A8 = sub_00D9A890(a, 116, b, c);
        *(unsigned*)0x11F21AC = sub_00D89D90(a, b, 103);
        *(unsigned*)0x11F21B0 = sub_00D9A890(a, 108, b, c);
        *(unsigned*)0x11F21B4 = sub_00D9A890(a, 45, b, c);
        *(unsigned*)0x11F21B8 = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11F21BC = sub_00D9A890(a, 63, b, c);
        *(unsigned*)0x11F21C0 = sub_00D9A890(a, 87, b, c);
        *(unsigned*)0x11F21C4 = sub_00D89EB0(a, b, 134, c);
        *(unsigned*)0x11F21C8 = sub_00D89EB0(a, b, 139, c);
        *(unsigned*)0x11F21CC = sub_00D89EB0(a, b, 144, c);
        *(unsigned*)0x11F21D0 = sub_00D9A890(a, 152, b, c);
        *(unsigned*)0x11F21D4 = sub_00D89D90(a, b, 73);
        *(unsigned*)0x11F21D8 = sub_00D9A890(a, 78, b, c);
    }
}
