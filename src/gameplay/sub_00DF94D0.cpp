// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89E50(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DF94D0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x7550F090u, b)) {
        *(unsigned*)0x11F10A8 = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11F10AC = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F10A8 + 8));
        *(unsigned*)0x11F10B0 = sub_00D9A890(a, 34, b, c);
        *(unsigned*)0x11F10B4 = sub_00D89E50(a, b, 221, c);
        *(unsigned*)0x11F10B8 = sub_00D9A890(a, 226, b, c);
        *(unsigned*)0x11F10BC = sub_00D9A890(a, 232, b, c);
        *(unsigned*)0x11F10C0 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F10BC + 8));
        *(unsigned*)0x11F10C4 = sub_00D89E50(a, b, 242, c);
        *(unsigned*)0x11F10C8 = sub_00D9A890(a, 247, b, c);
        *(unsigned*)0x11F10CC = sub_00D9A890(a, 253, b, c);
        *(unsigned*)0x11F10D0 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F10CC + 8));
        *(unsigned*)0x11F10D4 = sub_00D9A890(a, 298, b, c);
        *(unsigned*)0x11F10D8 = sub_00D89E50(a, b, 309, c);
        *(unsigned*)0x11F10DC = sub_00D9A890(a, 314, b, c);
        *(unsigned*)0x11F10E0 = sub_00D9A890(a, 275, b, c);
        *(unsigned*)0x11F10E4 = sub_00D89EB0(a, b, 195, c);
        *(unsigned*)0x11F10E8 = sub_00D9A890(a, 211, b, c);
        *(unsigned*)0x11F10EC = sub_00D9A890(a, 170, b, c);
        *(unsigned*)0x11F10F0 = sub_00D9A890(a, 176, b, c);
        *(unsigned*)0x11F10F4 = sub_00D9A890(a, 21, b, c);
    }
}
