// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E18540(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x7553FF8Bu, b)) {
        *(unsigned*)0x11F187C = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11F1880 = sub_00D9A890(a, 61, b, c);
        *(unsigned*)0x11F1884 = sub_00D9A890(a, 23, b, c);
    }
}
