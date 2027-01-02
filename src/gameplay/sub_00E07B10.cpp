// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E07B10(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xB301667Eu, b)) {
        *(unsigned*)0x11F1600 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F1604 = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11F1608 = sub_00D9A890(a, 14, b, c);
        *(unsigned*)0x11F160C = sub_00D9A890(a, 20, b, c);
    }
}
