// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE6DF0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xCB1A3227u, b)) {
        *(unsigned*)0x11F0C74 = sub_00D9A890(a, 97, b, c);
        *(unsigned*)0x11F0C78 = sub_00D9A890(a, 91, b, c);
        *(unsigned*)0x11F0C7C = sub_00D9A890(a, 85, b, c);
        *(unsigned*)0x11F0C80 = sub_00D89D90(a, b, 74);
        *(unsigned*)0x11F0C84 = sub_00D9A890(a, 79, b, c);
        *(unsigned*)0x11F0C88 = sub_00D89D90(a, b, 63);
        *(unsigned*)0x11F0C8C = sub_00D9A890(a, 68, b, c);
        *(unsigned*)0x11F0C90 = sub_00D89D90(a, b, 52);
        *(unsigned*)0x11F0C94 = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11F0C98 = sub_00D89D90(a, b, 41);
        *(unsigned*)0x11F0C9C = sub_00D9A890(a, 46, b, c);
    }
}
