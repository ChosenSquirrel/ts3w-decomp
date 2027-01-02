// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DDF330(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xBF974CB0u, b)) {
        *(unsigned*)0x11F05B0 = sub_00D89EB0(a, b, 10, c);
        *(unsigned*)0x11F05B4 = sub_00D9A890(a, 17, b, c);
        *(unsigned*)0x11F05B8 = sub_00D89DE0(a, b, 109, c);
        *(unsigned*)0x11F05BC = sub_00D89EB0(a, b, 93, c);
        *(unsigned*)0x11F05C0 = sub_00D9A890(a, 98, b, c);
        *(unsigned*)0x11F05C4 = sub_00D9A890(a, 115, b, c);
        *(unsigned*)0x11F05C8 = sub_00D89EB0(a, b, 154, c);
        *(unsigned*)0x11F05CC = sub_00D9A890(a, 159, b, c);
        *(unsigned*)0x11F05D0 = sub_00D9A890(a, 170, b, c);
        *(unsigned*)0x11F05D4 = sub_00D9A890(a, 288, b, c);
        *(unsigned*)0x11F05D8 = sub_00D9A890(a, 356, b, c);
        *(unsigned*)0x11F05DC = sub_00D89DE0(a, b, 363, c);
        *(unsigned*)0x11F05E0 = sub_00D9A890(a, 376, b, c);
        *(unsigned*)0x11F05E4 = sub_00D9A890(a, 381, b, c);
        *(unsigned*)0x11F05E8 = sub_00D9A890(a, 389, b, c);
        *(unsigned*)0x11F05EC = sub_00D9A890(a, 396, b, c);
        *(unsigned*)0x11F05F0 = sub_00D9A890(a, 324, b, c);
        *(unsigned*)0x11F05F4 = sub_00D89DE0(a, b, 329, c);
        *(unsigned*)0x11F05F8 = sub_00D9A890(a, 342, b, c);
        *(unsigned*)0x11F05FC = sub_00D9A890(a, 347, b, c);
        *(unsigned*)0x11F0600 = sub_00D89DE0(a, b, 296, c);
        *(unsigned*)0x11F0604 = sub_00D9A890(a, 241, b, c);
        *(unsigned*)0x11F0608 = sub_00D9A890(a, 246, b, c);
        *(unsigned*)0x11F060C = sub_00D9A890(a, 265, b, c);
        *(unsigned*)0x11F0610 = sub_00D89D90(a, b, 50);
        *(unsigned*)0x11F0614 = sub_00D89DE0(a, b, 56, c);
        *(unsigned*)0x11F0618 = sub_00D89D90(a, b, 61);
        *(unsigned*)0x11F061C = sub_00D9A890(a, 66, b, c);
        *(unsigned*)0x11F0620 = sub_00D89D90(a, b, 71);
        *(unsigned*)0x11F0624 = sub_00D9A890(a, 76, b, c);
        *(unsigned*)0x11F0628 = sub_00D89D90(a, b, 27);
        *(unsigned*)0x11F062C = sub_00D89D90(a, b, 32);
        *(unsigned*)0x11F0630 = sub_00D9A890(a, 37, b, c);
    }
}
