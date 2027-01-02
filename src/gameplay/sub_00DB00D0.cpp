// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB00D0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xB7056899u, b)) {
        *(unsigned*)0x11EF094 = sub_00D89D90(a, b, 27);
        *(unsigned*)0x11EF098 = sub_00D89D90(a, b, 32);
        *(unsigned*)0x11EF09C = sub_00D9A890(a, 37, b, c);
        *(unsigned*)0x11EF0A0 = sub_00D89D90(a, b, 56);
        *(unsigned*)0x11EF0A4 = sub_00D89D90(a, b, 61);
        *(unsigned*)0x11EF0A8 = sub_00D9A890(a, 66, b, c);
        *(unsigned*)0x11EF0AC = sub_00D9A890(a, 95, b, c);
        *(unsigned*)0x11EF0B0 = sub_00D89D90(a, b, 80);
        *(unsigned*)0x11EF0B4 = sub_00D9A890(a, 85, b, c);
    }
}
