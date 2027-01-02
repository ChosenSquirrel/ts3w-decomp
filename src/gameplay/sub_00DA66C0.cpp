// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA66C0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xFA768387u, b)) {
        *(unsigned*)0x11EE660 = sub_00D9A890(a, 16, b, c);
        *(unsigned*)0x11EE664 = sub_00D9A890(a, 33, b, c);
        *(unsigned*)0x11EE668 = sub_00D9A890(a, 39, b, c);
        *(unsigned*)0x11EE66C = sub_00D9A890(a, 26, b, c);
        *(unsigned*)0x11EE670 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EE674 = sub_00D9A890(a, 9, b, c);
    }
}
