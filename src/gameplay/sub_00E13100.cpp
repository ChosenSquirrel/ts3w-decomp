// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E13100(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD8946F4Eu, b)) {
        *(unsigned*)0x11F1B54 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F1B58 = sub_00D9A890(a, 13, b, c);
        *(unsigned*)0x11F1B5C = sub_00D9A890(a, 18, b, c);
        *(unsigned*)0x11F1B60 = sub_00D9A890(a, 29, b, c);
        *(unsigned*)0x11F1B64 = sub_00D9A890(a, 98, b, c);
        *(unsigned*)0x11F1B68 = sub_00D89EB0(a, b, 111, c);
        *(unsigned*)0x11F1B6C = sub_00D9A890(a, 125, b, c);
        *(unsigned*)0x11F1B70 = sub_00D89EB0(a, b, 138, c);
        *(unsigned*)0x11F1B74 = sub_00D9A890(a, 78, b, c);
        *(unsigned*)0x11F1B78 = sub_00D89D90(a, b, 86);
        *(unsigned*)0x11F1B7C = sub_00D9A890(a, 91, b, c);
        *(unsigned*)0x11F1B80 = sub_00D9A890(a, 44, b, c);
        *(unsigned*)0x11F1B84 = sub_00D89D90(a, b, 63);
        *(unsigned*)0x11F1B88 = sub_00D9A890(a, 68, b, c);
        *(unsigned*)0x11F1B8C = sub_00D9A890(a, 55, b, c);
    }
}
