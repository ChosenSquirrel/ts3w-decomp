// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E1C340(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x8316C325u, b)) {
        *(unsigned*)0x11F23BC = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F23C0 = sub_00D9A890(a, 26, b, c);
        *(unsigned*)0x11F23C4 = sub_00D89D90(a, b, 31);
        *(unsigned*)0x11F23C8 = sub_00D89DE0(a, b, 37, c);
        *(unsigned*)0x11F23CC = sub_00D89DE0(a, b, 46, c);
        *(unsigned*)0x11F23D0 = sub_00D89D90(a, b, 67);
        *(unsigned*)0x11F23D4 = sub_00D89DE0(a, b, 76, c);
        *(unsigned*)0x11F23D8 = sub_00D9A890(a, 83, b, c);
        *(unsigned*)0x11F23DC = sub_00D9A890(a, 88, b, c);
        *(unsigned*)0x11F23E0 = sub_00D89DE0(a, b, 60, c);
        *(unsigned*)0x11F23E4 = sub_00D9A890(a, 14, b, c);
    }
}
