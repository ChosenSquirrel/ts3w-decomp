// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2CD70(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xCC933BFBu, b)) {
        *(unsigned*)0x11F279C = sub_00D9A890(a, 13, b, c);
        *(unsigned*)0x11F27A0 = sub_00D89EB0(a, b, 5, c);
        *(unsigned*)0x11F27A4 = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11F27A8 = sub_00D9A890(a, 26, b, c);
    }
}
