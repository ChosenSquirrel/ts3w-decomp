// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E11920(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x9C02137u, b)) {
        *(unsigned*)0x11F1BE0 = sub_00D9A890(a, 27, b, c);
        *(unsigned*)0x11F1BE4 = sub_00D9A890(a, 49, b, c);
        *(unsigned*)0x11F1BE8 = sub_00D9A890(a, 54, b, c);
        *(unsigned*)0x11F1BEC = sub_00D9A890(a, 160, b, c);
        *(unsigned*)0x11F1BF0 = sub_00D9A890(a, 165, b, c);
        *(unsigned*)0x11F1BF4 = sub_00D9A890(a, 201, b, c);
        *(unsigned*)0x11F1BF8 = sub_00D9A890(a, 206, b, c);
        *(unsigned*)0x11F1BFC = sub_00D9A890(a, 219, b, c);
        *(unsigned*)0x11F1C00 = sub_00D9A890(a, 253, b, c);
        *(unsigned*)0x11F1C04 = sub_00D89D90(a, b, 172);
        *(unsigned*)0x11F1C08 = sub_00D9A890(a, 178, b, c);
        *(unsigned*)0x11F1C0C = sub_00D9A890(a, 183, b, c);
        *(unsigned*)0x11F1C10 = sub_00D9A890(a, 188, b, c);
        *(unsigned*)0x11F1C14 = sub_00D9A890(a, 141, b, c);
        *(unsigned*)0x11F1C18 = sub_00D9A890(a, 100, b, c);
        *(unsigned*)0x11F1C1C = sub_00D89D90(a, b, 105);
        *(unsigned*)0x11F1C20 = sub_00D9A890(a, 116, b, c);
        *(unsigned*)0x11F1C24 = sub_00D9A890(a, 121, b, c);
        *(unsigned*)0x11F1C28 = sub_00D9A890(a, 126, b, c);
        *(unsigned*)0x11F1C2C = sub_00D9A890(a, 62, b, c);
        *(unsigned*)0x11F1C30 = sub_00D9A890(a, 67, b, c);
        *(unsigned*)0x11F1C34 = sub_00D9A890(a, 78, b, c);
        *(unsigned*)0x11F1C38 = sub_00D9A890(a, 84, b, c);
        *(unsigned*)0x11F1C3C = sub_00D9A890(a, 89, b, c);
        *(unsigned*)0x11F1C40 = sub_00D89D90(a, b, 35);
        *(unsigned*)0x11F1C44 = sub_00D9A890(a, 40, b, c);
        *(unsigned*)0x11F1C48 = sub_00D9A890(a, 15, b, c);
    }
}
