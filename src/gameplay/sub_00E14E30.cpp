// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E14E30(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x52DF990Bu, b)) {
        *(unsigned*)0x11F1A3C = sub_00D9A890(a, 53, b, c);
        *(unsigned*)0x11F1A40 = sub_00D9A890(a, 58, b, c);
        *(unsigned*)0x11F1A44 = sub_00D9A890(a, 23, b, c);
        *(unsigned*)0x11F1A48 = sub_00D9A890(a, 44, b, c);
        *(unsigned*)0x11F1A4C = sub_00D9A890(a, 31, b, c);
    }
}
