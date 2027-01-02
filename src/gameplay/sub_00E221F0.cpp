// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E221F0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xC3B613A3u, b)) {
        *(unsigned*)0x11F20A8 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F20AC = sub_00D9A890(a, 81, b, c);
        *(unsigned*)0x11F20B0 = sub_00D9A890(a, 129, b, c);
        *(unsigned*)0x11F20B4 = sub_00D9A890(a, 136, b, c);
        *(unsigned*)0x11F20B8 = sub_00D89D90(a, b, 145);
        *(unsigned*)0x11F20BC = sub_00D9A890(a, 150, b, c);
        *(unsigned*)0x11F20C0 = sub_00D9A890(a, 109, b, c);
        *(unsigned*)0x11F20C4 = sub_00D89D90(a, b, 117);
        *(unsigned*)0x11F20C8 = sub_00D9A890(a, 122, b, c);
        *(unsigned*)0x11F20CC = sub_00D89D90(a, b, 89);
        *(unsigned*)0x11F20D0 = sub_00D9A890(a, 94, b, c);
        *(unsigned*)0x11F20D4 = sub_00D89D90(a, b, 62);
        *(unsigned*)0x11F20D8 = sub_00D9A890(a, 68, b, c);
        *(unsigned*)0x11F20DC = sub_00D9A890(a, 73, b, c);
        *(unsigned*)0x11F20E0 = sub_00D9A890(a, 43, b, c);
        *(unsigned*)0x11F20E4 = sub_00D9A890(a, 10, b, c);
        *(unsigned*)0x11F20E8 = sub_00D9A890(a, 15, b, c);
        *(unsigned*)0x11F20EC = sub_00D9A890(a, 21, b, c);
    }
}
