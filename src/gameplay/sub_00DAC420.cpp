// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DAC420(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA2FA4022u, b)) {
        *(unsigned*)0x11EF2BC = sub_00D9A890(a, 28, b, c);
        *(unsigned*)0x11EF2C0 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF2BC + 8));
        *(unsigned*)0x11EF2C4 = sub_00D9A890(a, 71, b, c);
    }
}
