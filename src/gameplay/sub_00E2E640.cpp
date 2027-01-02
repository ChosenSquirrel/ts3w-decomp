// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2E640(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xE8458BA2u, b)) {
        *(unsigned*)0x11F2688 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F268C = sub_00D89D90(a, b, 9);
        *(unsigned*)0x11F2690 = sub_00D9A890(a, 14, b, c);
        *(unsigned*)0x11F2694 = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11F2698 = sub_00D9A890(a, 87, b, c);
        *(unsigned*)0x11F269C = sub_00D9A890(a, 162, b, c);
        *(unsigned*)0x11F26A0 = sub_00D9A890(a, 96, b, c);
        *(unsigned*)0x11F26A4 = sub_00D9A890(a, 127, b, c);
        *(unsigned*)0x11F26A8 = sub_00D9A890(a, 156, b, c);
        *(unsigned*)0x11F26AC = sub_00D9A890(a, 135, b, c);
        *(unsigned*)0x11F26B0 = sub_00D89D90(a, b, 143);
        *(unsigned*)0x11F26B4 = sub_00D9A890(a, 148, b, c);
        *(unsigned*)0x11F26B8 = sub_00D9A890(a, 107, b, c);
        *(unsigned*)0x11F26BC = sub_00D9A890(a, 119, b, c);
        *(unsigned*)0x11F26C0 = sub_00D89D90(a, b, 173);
        *(unsigned*)0x11F26C4 = sub_00D9A890(a, 178, b, c);
        *(unsigned*)0x11F26C8 = sub_00D89EB0(a, b, 211, c);
        *(unsigned*)0x11F26CC = sub_00D9A890(a, 220, b, c);
        *(unsigned*)0x11F26D0 = sub_00D9A890(a, 186, b, c);
        *(unsigned*)0x11F26D4 = sub_00D9A890(a, 65, b, c);
        *(unsigned*)0x11F26D8 = sub_00D89D90(a, b, 75);
        *(unsigned*)0x11F26DC = sub_00D9A890(a, 80, b, c);
        *(unsigned*)0x11F26E0 = sub_00D9A890(a, 22, b, c);
        *(unsigned*)0x11F26E4 = sub_00D9A890(a, 27, b, c);
        *(unsigned*)0x11F26E8 = sub_00D89D90(a, b, 32);
        *(unsigned*)0x11F26EC = sub_00D9A890(a, 37, b, c);
        *(unsigned*)0x11F26F0 = sub_00D89D90(a, b, 45);
        *(unsigned*)0x11F26F4 = sub_00D9A890(a, 50, b, c);
    }
}
