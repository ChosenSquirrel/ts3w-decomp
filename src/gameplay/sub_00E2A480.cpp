// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2A480(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD8567A9Du, b)) {
        *(unsigned*)0x11F2984 = sub_00D9A890(a, 113, b, c);
        *(unsigned*)0x11F2988 = sub_00D9A890(a, 178, b, c);
        *(unsigned*)0x11F298C = sub_00D9A890(a, 196, b, c);
        *(unsigned*)0x11F2990 = sub_00D9A890(a, 210, b, c);
        *(unsigned*)0x11F2994 = sub_00D9A890(a, 157, b, c);
        *(unsigned*)0x11F2998 = sub_00D9A890(a, 162, b, c);
        *(unsigned*)0x11F299C = sub_00D9A890(a, 243, b, c);
        *(unsigned*)0x11F29A0 = sub_00D9A890(a, 248, b, c);
        *(unsigned*)0x11F29A4 = sub_00D9A890(a, 89, b, c);
        *(unsigned*)0x11F29A8 = sub_00D89D90(a, b, 59);
        *(unsigned*)0x11F29AC = sub_00D89D90(a, b, 70);
        *(unsigned*)0x11F29B0 = sub_00D9A890(a, 75, b, c);
    }
}
