// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DF5020(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD007A9A9u, b)) {
        *(unsigned*)0x11F1558 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F155C = sub_00D89DE0(a, b, 15, c);
        *(unsigned*)0x11F1560 = sub_00D9A890(a, 26, b, c);
        *(unsigned*)0x11F1564 = sub_00D9A890(a, 33, b, c);
        *(unsigned*)0x11F1568 = sub_00D9A890(a, 47, b, c);
    }
}
