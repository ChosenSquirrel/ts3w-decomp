// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E04850(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xCE65AC75u, b)) {
        *(unsigned*)0x11F179C = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F17A0 = sub_00D89D90(a, b, 13);
        *(unsigned*)0x11F17A4 = sub_00D89D90(a, b, 24);
        *(unsigned*)0x11F17A8 = sub_00D89D90(a, b, 35);
        *(unsigned*)0x11F17AC = sub_00D9A890(a, 46, b, c);
    }
}
