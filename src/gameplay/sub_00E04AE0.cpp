// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E04AE0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xE1F80970u, b)) {
        *(unsigned*)0x11F1780 = sub_00D9A890(a, 9, b, c);
        *(unsigned*)0x11F1784 = sub_00D9A890(a, 52, b, c);
        *(unsigned*)0x11F1788 = sub_00D9A890(a, 26, b, c);
        *(unsigned*)0x11F178C = sub_00D9A890(a, 32, b, c);
        *(unsigned*)0x11F1790 = sub_00D9A890(a, 38, b, c);
    }
}
