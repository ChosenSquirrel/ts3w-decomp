// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB0D80(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x87E7D494u, b)) {
        *(unsigned*)0x11EF034 = sub_00D9A890(a, 13, b, c);
        *(unsigned*)0x11EF038 = sub_00D89D90(a, b, 19);
        *(unsigned*)0x11EF03C = sub_00D9A890(a, 24, b, c);
        *(unsigned*)0x11EF040 = sub_00D89D90(a, b, 69);
        *(unsigned*)0x11EF044 = sub_00D9A890(a, 74, b, c);
        *(unsigned*)0x11EF048 = sub_00D89D90(a, b, 106);
        *(unsigned*)0x11EF04C = sub_00D9A890(a, 111, b, c);
        *(unsigned*)0x11EF050 = sub_00D9A890(a, 116, b, c);
        *(unsigned*)0x11EF054 = sub_00D89D90(a, b, 33);
    }
}
