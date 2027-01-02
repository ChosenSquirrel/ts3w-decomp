// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E06940(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x961C02E5u, b)) {
        *(unsigned*)0x11F16B4 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F16B8 = sub_00D9A890(a, 22, b, c);
        *(unsigned*)0x11F16BC = sub_00D9A890(a, 43, b, c);
        *(unsigned*)0x11F16C0 = sub_00D9A890(a, 62, b, c);
        *(unsigned*)0x11F16C4 = sub_00D9A890(a, 69, b, c);
        *(unsigned*)0x11F16C8 = sub_00D9A890(a, 91, b, c);
        *(unsigned*)0x11F16CC = sub_00D9A890(a, 113, b, c);
        *(unsigned*)0x11F16D0 = sub_00D9A890(a, 135, b, c);
    }
}
