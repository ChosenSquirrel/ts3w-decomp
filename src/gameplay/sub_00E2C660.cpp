// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2C660(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x1D572F45u, b)) {
        *(unsigned*)0x11F27E8 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F27EC = sub_00D9A890(a, 26, b, c);
        *(unsigned*)0x11F27F0 = sub_00D89EB0(a, b, 14, c);
    }
}
