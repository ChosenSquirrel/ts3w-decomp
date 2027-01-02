// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00D9DA30(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x2BC4A5C7u, b)) {
        *(unsigned*)0x11EEAF0 = sub_00D9A890(a, 11, b, c);
        *(unsigned*)0x11EEAF4 = sub_00D9A890(a, 30, b, c);
        *(unsigned*)0x11EEAF8 = sub_00D9A890(a, 37, b, c);
        *(unsigned*)0x11EEAFC = sub_00D9A890(a, 42, b, c);
        *(unsigned*)0x11EEB00 = sub_00D9A890(a, 54, b, c);
        *(unsigned*)0x11EEB04 = sub_00D9A890(a, 61, b, c);
        *(unsigned*)0x11EEB08 = sub_00D9A890(a, 66, b, c);
        *(unsigned*)0x11EEB0C = sub_00D9A890(a, 4, b, c);
    }
}
