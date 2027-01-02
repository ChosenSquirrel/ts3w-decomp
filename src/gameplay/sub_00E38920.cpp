// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E38920(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x567E51B3u, b)) {
        *(unsigned*)0x11F2D34 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F2D38 = sub_00D9A890(a, 28, b, c);
        *(unsigned*)0x11F2D3C = sub_00D9A890(a, 14, b, c);
        *(unsigned*)0x11F2D40 = sub_00D9A890(a, 20, b, c);
    }
}
