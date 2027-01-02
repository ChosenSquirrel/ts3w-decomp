// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E117C0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA4A4E37Cu, b)) {
        *(unsigned*)0x11F1C4C = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F1C50 = sub_00D9A890(a, 10, b, c);
    }
}
