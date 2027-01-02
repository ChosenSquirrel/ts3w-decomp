// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E08730(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xB80C21A7u, b)) {
        *(unsigned*)0x11F159C = sub_00D9A890(a, 1, b, c);
        *(unsigned*)0x11F15A0 = sub_00D9A890(a, 7, b, c);
    }
}
