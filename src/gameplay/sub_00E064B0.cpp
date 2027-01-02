// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E064B0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xE568FB10u, b)) {
        *(unsigned*)0x11F16E4 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F16E8 = sub_00D9A890(a, 39, b, c);
        *(unsigned*)0x11F16EC = sub_00D9A890(a, 46, b, c);
    }
}
