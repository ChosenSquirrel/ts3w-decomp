// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2C870(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xEC09F0D1u, b)) {
        *(unsigned*)0x11F27BC = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F27C0 = sub_00D9A890(a, 28, b, c);
        *(unsigned*)0x11F27C4 = sub_00D9A890(a, 34, b, c);
        *(unsigned*)0x11F27C8 = sub_00D89EB0(a, b, 45, c);
        *(unsigned*)0x11F27CC = sub_00D89EB0(a, b, 56, c);
        *(unsigned*)0x11F27D0 = sub_00D9A890(a, 67, b, c);
        *(unsigned*)0x11F27D4 = sub_00D89EB0(a, b, 89, c);
        *(unsigned*)0x11F27D8 = sub_00D89EB0(a, b, 94, c);
        *(unsigned*)0x11F27DC = sub_00D89EB0(a, b, 99, c);
        *(unsigned*)0x11F27E0 = sub_00D9A890(a, 107, b, c);
        *(unsigned*)0x11F27E4 = sub_00D9A890(a, 114, b, c);
    }
}
