// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E15460(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD603A4ADu, b)) {
        *(unsigned*)0x11F1A28 = sub_00D9A890(a, 37, b, c);
        *(unsigned*)0x11F1A2C = sub_00D9A890(a, 63, b, c);
        *(unsigned*)0x11F1A30 = sub_00D9A890(a, 24, b, c);
    }
}
