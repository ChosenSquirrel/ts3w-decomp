// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E393A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x65CD2FDDu, b)) {
        *(unsigned*)0x11F2CE8 = sub_00D89D90(a, b, 7);
        *(unsigned*)0x11F2CEC = sub_00D9A890(a, 12, b, c);
        *(unsigned*)0x11F2CF0 = sub_00D89D90(a, b, 38);
        *(unsigned*)0x11F2CF4 = sub_00D89D90(a, b, 25);
        *(unsigned*)0x11F2CF8 = sub_00D9A890(a, 30, b, c);
        *(unsigned*)0x11F2CFC = sub_00D9A890(a, 88, b, c);
        *(unsigned*)0x11F2D00 = sub_00D89EB0(a, b, 63, c);
    }
}
