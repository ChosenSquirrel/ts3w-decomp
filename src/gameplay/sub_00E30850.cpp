// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E30850(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xECC370C4u, b)) {
        *(unsigned*)0x11F254C = sub_00D9A890(a, 30, b, c);
        *(unsigned*)0x11F2550 = sub_00D9A890(a, 17, b, c);
    }
}
