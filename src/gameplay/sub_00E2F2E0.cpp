// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2F2E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x133CF86Bu, b)) {
        *(unsigned*)0x11F2624 = sub_00D9A890(a, 108, b, c);
        *(unsigned*)0x11F2628 = sub_00D9A890(a, 116, b, c);
        *(unsigned*)0x11F262C = sub_00D9A890(a, 162, b, c);
        *(unsigned*)0x11F2630 = sub_00D9A890(a, 252, b, c);
        *(unsigned*)0x11F2634 = sub_00D9A890(a, 229, b, c);
        *(unsigned*)0x11F2638 = sub_00D9A890(a, 234, b, c);
        *(unsigned*)0x11F263C = sub_00D9A890(a, 197, b, c);
        *(unsigned*)0x11F2640 = sub_00D89D90(a, b, 55);
        *(unsigned*)0x11F2644 = sub_00D9A890(a, 60, b, c);
        *(unsigned*)0x11F2648 = sub_00D89D90(a, b, 11);
        *(unsigned*)0x11F264C = sub_00D9A890(a, 16, b, c);
    }
}
