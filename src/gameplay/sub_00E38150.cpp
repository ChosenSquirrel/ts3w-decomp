// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E38150(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xFBF92330u, b)) {
        *(unsigned*)0x11F2D78 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F2D7C = sub_00D9A890(a, 11, b, c);
    }
}
