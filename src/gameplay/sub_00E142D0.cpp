// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E142D0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF09E27B6u, b)) {
        *(unsigned*)0x11F1A98 = sub_00D9A890(a, 24, b, c);
        *(unsigned*)0x11F1A9C = sub_00D9A890(a, 30, b, c);
        *(unsigned*)0x11F1AA0 = sub_00D9A890(a, 18, b, c);
    }
}
