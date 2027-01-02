// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA0C70(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x7750EB80u, b)) {
        *(unsigned*)0x11EE900 = sub_00D9A890(a, 92, b, c);
        *(unsigned*)0x11EE904 = sub_00D89D90(a, b, 52);
        *(unsigned*)0x11EE908 = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11EE90C = sub_00D89D90(a, b, 25);
        *(unsigned*)0x11EE910 = sub_00D89D90(a, b, 30);
        *(unsigned*)0x11EE914 = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11EE918 = sub_00D89D90(a, b, 5);
        *(unsigned*)0x11EE91C = sub_00D89D90(a, b, 10);
        *(unsigned*)0x11EE920 = sub_00D9A890(a, 15, b, c);
    }
}
