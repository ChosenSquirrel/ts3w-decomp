// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E13CB0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xC6441097u, b)) {
        *(unsigned*)0x11F1AB8 = sub_00D89D90(a, b, 47);
        *(unsigned*)0x11F1ABC = sub_00D9A890(a, 52, b, c);
        *(unsigned*)0x11F1AC0 = sub_00D9A890(a, 78, b, c);
        *(unsigned*)0x11F1AC4 = sub_00D9A890(a, 85, b, c);
        *(unsigned*)0x11F1AC8 = sub_00D9A890(a, 92, b, c);
        *(unsigned*)0x11F1ACC = sub_00D9A890(a, 99, b, c);
        *(unsigned*)0x11F1AD0 = sub_00D9A890(a, 129, b, c);
        *(unsigned*)0x11F1AD4 = sub_00D9A890(a, 136, b, c);
        *(unsigned*)0x11F1AD8 = sub_00D9A890(a, 157, b, c);
        *(unsigned*)0x11F1ADC = sub_00D9A890(a, 164, b, c);
        *(unsigned*)0x11F1AE0 = sub_00D9A890(a, 171, b, c);
        *(unsigned*)0x11F1AE4 = sub_00D9A890(a, 234, b, c);
        *(unsigned*)0x11F1AE8 = sub_00D9A890(a, 249, b, c);
        *(unsigned*)0x11F1AEC = sub_00D9A890(a, 257, b, c);
        *(unsigned*)0x11F1AF0 = sub_00D89EB0(a, b, 267, c);
        *(unsigned*)0x11F1AF4 = sub_00D9A890(a, 280, b, c);
        *(unsigned*)0x11F1AF8 = sub_00D9A890(a, 286, b, c);
        *(unsigned*)0x11F1AFC = sub_00D89D90(a, b, 310);
        *(unsigned*)0x11F1B00 = sub_00D9A890(a, 316, b, c);
        *(unsigned*)0x11F1B04 = sub_00D89D90(a, b, 295);
        *(unsigned*)0x11F1B08 = sub_00D9A890(a, 301, b, c);
        *(unsigned*)0x11F1B0C = sub_00D9A890(a, 181, b, c);
        *(unsigned*)0x11F1B10 = sub_00D9A890(a, 188, b, c);
        *(unsigned*)0x11F1B14 = sub_00D9A890(a, 195, b, c);
        *(unsigned*)0x11F1B18 = sub_00D9A890(a, 203, b, c);
        *(unsigned*)0x11F1B1C = sub_00D9A890(a, 209, b, c);
        *(unsigned*)0x11F1B20 = sub_00D9A890(a, 221, b, c);
        *(unsigned*)0x11F1B24 = sub_00D9A890(a, 226, b, c);
        *(unsigned*)0x11F1B28 = sub_00D89D90(a, b, 144);
        *(unsigned*)0x11F1B2C = sub_00D9A890(a, 149, b, c);
        *(unsigned*)0x11F1B30 = sub_00D9A890(a, 120, b, c);
        *(unsigned*)0x11F1B34 = sub_00D89D90(a, b, 10);
        *(unsigned*)0x11F1B38 = sub_00D9A890(a, 15, b, c);
    }
}
