// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2D5A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x611ED9E4u, b)) {
        *(unsigned*)0x11F2740 = sub_00D9A890(a, 123, b, c);
        *(unsigned*)0x11F2744 = sub_00D9A890(a, 151, b, c);
        *(unsigned*)0x11F2748 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F2744 + 8));
        *(unsigned*)0x11F274C = sub_00D9A890(a, 157, b, c);
        *(unsigned*)0x11F2750 = sub_00D89EB0(a, b, 37, c);
        *(unsigned*)0x11F2754 = sub_00D89D90(a, b, 23);
        *(unsigned*)0x11F2758 = sub_00D9A890(a, 28, b, c);
    }
}
