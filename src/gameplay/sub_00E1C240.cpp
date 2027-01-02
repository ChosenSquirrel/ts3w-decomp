// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E1C240(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x7D586E9Eu, b)) {
        *(unsigned*)0x11F2478 = sub_00D9A890(a, 36, b, c);
        *(unsigned*)0x11F247C = sub_00D9A890(a, 43, b, c);
        *(unsigned*)0x11F2480 = sub_00D9A890(a, 52, b, c);
        *(unsigned*)0x11F2484 = sub_00D9A890(a, 60, b, c);
        *(unsigned*)0x11F2488 = sub_00D9A890(a, 88, b, c);
        *(unsigned*)0x11F248C = sub_00D89D90(a, b, 71);
        *(unsigned*)0x11F2490 = sub_00D9A890(a, 76, b, c);
        *(unsigned*)0x11F2494 = sub_00D9A890(a, 98, b, c);
        *(unsigned*)0x11F2498 = sub_00D89D90(a, b, 5);
        *(unsigned*)0x11F249C = sub_00D9A890(a, 10, b, c);
        *(unsigned*)0x11F24A0 = sub_00D9A890(a, 16, b, c);
        *(unsigned*)0x11F24A4 = sub_00D89D90(a, b, 24);
        *(unsigned*)0x11F24A8 = sub_00D9A890(a, 29, b, c);
    }
}
