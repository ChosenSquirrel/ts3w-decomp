// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DCD610(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF9318B6Bu, b)) {
        *(unsigned*)0x11F00A8 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F00AC = sub_00D9A890(a, 24, b, c);
        *(unsigned*)0x11F00B0 = sub_00D9A890(a, 140, b, c);
        *(unsigned*)0x11F00B4 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F00B0 + 8));
        *(unsigned*)0x11F00B8 = sub_00D9A890(a, 67, b, c);
        *(unsigned*)0x11F00BC = sub_00D89DE0(a, b, 77, c);
        *(unsigned*)0x11F00C0 = sub_00D89D90(a, b, 85);
        *(unsigned*)0x11F00C4 = sub_00D9A890(a, 94, b, c);
        *(unsigned*)0x11F00C8 = sub_00D89D90(a, b, 102);
        *(unsigned*)0x11F00CC = sub_00D9A890(a, 118, b, c);
        *(unsigned*)0x11F00D0 = sub_00D89D90(a, b, 123);
        *(unsigned*)0x11F00D4 = sub_00D9A890(a, 128, b, c);
        *(unsigned*)0x11F00D8 = sub_00D9A890(a, 46, b, c);
        *(unsigned*)0x11F00DC = sub_00D89D90(a, b, 31);
        *(unsigned*)0x11F00E0 = sub_00D9A890(a, 36, b, c);
        *(unsigned*)0x11F00E4 = sub_00D89D90(a, b, 12);
        *(unsigned*)0x11F00E8 = sub_00D9A890(a, 17, b, c);
    }
}
