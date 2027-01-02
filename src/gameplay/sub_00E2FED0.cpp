// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2FED0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x4F6905C4u, b)) {
        *(unsigned*)0x11F2580 = sub_00D89D90(a, b, 2);
        *(unsigned*)0x11F2584 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F2588 = sub_00D9A890(a, 13, b, c);
        *(unsigned*)0x11F258C = sub_00D9A890(a, 33, b, c);
        *(unsigned*)0x11F2590 = sub_00D9A890(a, 42, b, c);
        *(unsigned*)0x11F2594 = sub_00D9A890(a, 50, b, c);
        *(unsigned*)0x11F2598 = sub_00D9A890(a, 114, b, c);
        *(unsigned*)0x11F259C = sub_00D9A890(a, 77, b, c);
        *(unsigned*)0x11F25A0 = sub_00D89D90(a, b, 85);
        *(unsigned*)0x11F25A4 = sub_00D89DE0(a, b, 92, c);
        *(unsigned*)0x11F25A8 = sub_00D9A890(a, 97, b, c);
        *(unsigned*)0x11F25AC = sub_00D9A890(a, 102, b, c);
        *(unsigned*)0x11F25B0 = sub_00D89D90(a, b, 61);
        *(unsigned*)0x11F25B4 = sub_00D9A890(a, 66, b, c);
        *(unsigned*)0x11F25B8 = sub_00D9A890(a, 124, b, c);
        *(unsigned*)0x11F25BC = sub_00D89D90(a, b, 21);
        *(unsigned*)0x11F25C0 = sub_00D9A890(a, 26, b, c);
    }
}
