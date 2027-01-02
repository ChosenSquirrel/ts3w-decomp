// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E10600(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x24029475u, b)) {
        *(unsigned*)0x11F1D1C = sub_00D89D90(a, b, 7);
        *(unsigned*)0x11F1D20 = sub_00D9A890(a, 12, b, c);
        *(unsigned*)0x11F1D24 = sub_00D89D90(a, b, 20);
        *(unsigned*)0x11F1D28 = sub_00D9A890(a, 25, b, c);
        *(unsigned*)0x11F1D2C = sub_00D89D90(a, b, 33);
        *(unsigned*)0x11F1D30 = sub_00D9A890(a, 38, b, c);
        *(unsigned*)0x11F1D34 = sub_00D89D90(a, b, 46);
        *(unsigned*)0x11F1D38 = sub_00D9A890(a, 51, b, c);
        *(unsigned*)0x11F1D3C = sub_00D89D90(a, b, 59);
        *(unsigned*)0x11F1D40 = sub_00D9A890(a, 64, b, c);
    }
}
