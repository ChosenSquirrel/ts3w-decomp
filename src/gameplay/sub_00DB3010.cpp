// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB3010(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x5A0D72ADu, b)) {
        *(unsigned*)0x11EEEF8 = sub_00D89D90(a, b, 15);
        *(unsigned*)0x11EEEFC = sub_00D89D90(a, b, 20);
        *(unsigned*)0x11EEF00 = sub_00D9A890(a, 25, b, c);
        *(unsigned*)0x11EEF04 = sub_00D9A890(a, 30, b, c);
        *(unsigned*)0x11EEF08 = sub_00D89D90(a, b, 50);
        *(unsigned*)0x11EEF0C = sub_00D89D90(a, b, 55);
        *(unsigned*)0x11EEF10 = sub_00D9A890(a, 60, b, c);
        *(unsigned*)0x11EEF14 = sub_00D9A890(a, 65, b, c);
        *(unsigned*)0x11EEF18 = sub_00D9A890(a, 76, b, c);
    }
}
