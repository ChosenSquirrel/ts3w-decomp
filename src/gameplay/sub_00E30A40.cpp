// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E30A40(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA9C19C30u, b)) {
        *(unsigned*)0x11F24E0 = sub_00D9A890(a, 39, b, c);
        *(unsigned*)0x11F24E4 = sub_00D89EB0(a, b, 306, c);
        *(unsigned*)0x11F24E8 = sub_00D89EB0(a, b, 311, c);
        *(unsigned*)0x11F24EC = sub_00D89EB0(a, b, 316, c);
        *(unsigned*)0x11F24F0 = sub_00D9A890(a, 324, b, c);
        *(unsigned*)0x11F24F4 = sub_00D9A890(a, 286, b, c);
        *(unsigned*)0x11F24F8 = sub_00D9A890(a, 268, b, c);
        *(unsigned*)0x11F24FC = sub_00D9A890(a, 276, b, c);
        *(unsigned*)0x11F2500 = sub_00D9A890(a, 128, b, c);
        *(unsigned*)0x11F2504 = sub_00D9A890(a, 156, b, c);
        *(unsigned*)0x11F2508 = sub_00D9A890(a, 188, b, c);
        *(unsigned*)0x11F250C = sub_00D9A890(a, 178, b, c);
        *(unsigned*)0x11F2510 = sub_00D9A890(a, 233, b, c);
        *(unsigned*)0x11F2514 = sub_00D9A890(a, 202, b, c);
        *(unsigned*)0x11F2518 = sub_00D89D90(a, b, 212);
        *(unsigned*)0x11F251C = sub_00D9A890(a, 217, b, c);
        *(unsigned*)0x11F2520 = sub_00D9A890(a, 136, b, c);
        *(unsigned*)0x11F2524 = sub_00D89D90(a, b, 144);
        *(unsigned*)0x11F2528 = sub_00D9A890(a, 149, b, c);
        *(unsigned*)0x11F252C = sub_00D9A890(a, 99, b, c);
        *(unsigned*)0x11F2530 = sub_00D9A890(a, 106, b, c);
        *(unsigned*)0x11F2534 = sub_00D9A890(a, 120, b, c);
        *(unsigned*)0x11F2538 = sub_00D9A890(a, 58, b, c);
        *(unsigned*)0x11F253C = sub_00D9A890(a, 66, b, c);
        *(unsigned*)0x11F2540 = sub_00D9A890(a, 33, b, c);
        *(unsigned*)0x11F2544 = sub_00D89D90(a, b, 11);
        *(unsigned*)0x11F2548 = sub_00D9A890(a, 16, b, c);
    }
}
