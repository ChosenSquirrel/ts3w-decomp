// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DAF2C0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xE879014u, b)) {
        *(unsigned*)0x11EF110 = sub_00D89D90(a, b, 9);
        *(unsigned*)0x11EF114 = sub_00D89D90(a, b, 14);
        *(unsigned*)0x11EF118 = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11EF11C = sub_00D9A890(a, 24, b, c);
    }
}
