// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E10E30(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD7E80D31u, b)) {
        *(unsigned*)0x11F1C88 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F1C8C = sub_00D89D90(a, b, 28);
        *(unsigned*)0x11F1C90 = sub_00D9A890(a, 33, b, c);
        *(unsigned*)0x11F1C94 = sub_00D9A890(a, 39, b, c);
        *(unsigned*)0x11F1C98 = sub_00D89D90(a, b, 71);
        *(unsigned*)0x11F1C9C = sub_00D9A890(a, 76, b, c);
        *(unsigned*)0x11F1CA0 = sub_00D9A890(a, 82, b, c);
        *(unsigned*)0x11F1CA4 = sub_00D9A890(a, 46, b, c);
        *(unsigned*)0x11F1CA8 = sub_00D89D90(a, b, 53);
        *(unsigned*)0x11F1CAC = sub_00D9A890(a, 58, b, c);
        *(unsigned*)0x11F1CB0 = sub_00D9A890(a, 64, b, c);
        *(unsigned*)0x11F1CB4 = sub_00D89D90(a, b, 89);
        *(unsigned*)0x11F1CB8 = sub_00D9A890(a, 94, b, c);
    }
}
