// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB3B30(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA7BCFDB6u, b)) {
        *(unsigned*)0x11EEE88 = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11EEE8C = sub_00D9A890(a, 62, b, c);
        *(unsigned*)0x11EEE90 = sub_00D9A890(a, 67, b, c);
        *(unsigned*)0x11EEE94 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EEE90 + 8));
        *(unsigned*)0x11EEE98 = sub_00D89EB0(a, b, 47, c);
        *(unsigned*)0x11EEE9C = sub_00D89D90(a, b, 23);
        *(unsigned*)0x11EEEA0 = sub_00D9A890(a, 28, b, c);
        *(unsigned*)0x11EEEA4 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EEEA8 = sub_00D9A890(a, 9, b, c);
    }
}
