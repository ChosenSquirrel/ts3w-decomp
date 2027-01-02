// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC3690(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xDCF087E6u, b)) {
        *(unsigned*)0x11EF59C = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11EF5A0 = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11EF5A4 = sub_00D9A890(a, 13, b, c);
    }
}
