// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89E50(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE7720(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xE3A2D18Bu, b)) {
        *(unsigned*)0x11F0C2C = sub_00D9A890(a, 13, b, c);
        *(unsigned*)0x11F0C30 = sub_00D89E50(a, b, 18, c);
        *(unsigned*)0x11F0C34 = sub_00D9A890(a, 23, b, c);
    }
}
