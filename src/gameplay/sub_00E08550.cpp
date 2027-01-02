// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E08550(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xFA786280u, b)) {
        *(unsigned*)0x11F15AC = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F15B0 = sub_00D89D90(a, b, 13);
        *(unsigned*)0x11F15B4 = sub_00D89D90(a, b, 24);
        *(unsigned*)0x11F15B8 = sub_00D89D90(a, b, 35);
        *(unsigned*)0x11F15BC = sub_00D9A890(a, 46, b, c);
        *(unsigned*)0x11F15C0 = sub_00D9A890(a, 54, b, c);
    }
}
