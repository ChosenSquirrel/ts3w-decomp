// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E1E880(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x25F260C6u, b)) {
        *(unsigned*)0x11F229C = sub_00D9A890(a, 126, b, c);
        *(unsigned*)0x11F22A0 = sub_00D9A890(a, 225, b, c);
        *(unsigned*)0x11F22A4 = sub_00D9A890(a, 282, b, c);
        *(unsigned*)0x11F22A8 = sub_00D89D90(a, b, 312);
        *(unsigned*)0x11F22AC = sub_00D9A890(a, 317, b, c);
        *(unsigned*)0x11F22B0 = sub_00D9A890(a, 275, b, c);
        *(unsigned*)0x11F22B4 = sub_00D9A890(a, 134, b, c);
        *(unsigned*)0x11F22B8 = sub_00D9A890(a, 139, b, c);
        *(unsigned*)0x11F22BC = sub_00D9A890(a, 120, b, c);
        *(unsigned*)0x11F22C0 = sub_00D9A890(a, 47, b, c);
        *(unsigned*)0x11F22C4 = sub_00D9A890(a, 53, b, c);
        *(unsigned*)0x11F22C8 = sub_00D9A890(a, 59, b, c);
        *(unsigned*)0x11F22CC = sub_00D9A890(a, 67, b, c);
    }
}
