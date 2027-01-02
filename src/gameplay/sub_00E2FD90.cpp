// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2FD90(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xB41D88B0u, b)) {
        *(unsigned*)0x11F25CC = sub_00D9A890(a, 20, b, c);
        *(unsigned*)0x11F25D0 = sub_00D9A890(a, 43, b, c);
        *(unsigned*)0x11F25D4 = sub_00D9A890(a, 93, b, c);
        *(unsigned*)0x11F25D8 = sub_00D9A890(a, 130, b, c);
        *(unsigned*)0x11F25DC = sub_00D9A890(a, 136, b, c);
        *(unsigned*)0x11F25E0 = sub_00D9A890(a, 144, b, c);
        *(unsigned*)0x11F25E4 = sub_00D9A890(a, 179, b, c);
        *(unsigned*)0x11F25E8 = sub_00D9A890(a, 189, b, c);
        *(unsigned*)0x11F25EC = sub_00D9A890(a, 158, b, c);
        *(unsigned*)0x11F25F0 = sub_00D89D90(a, b, 31);
        *(unsigned*)0x11F25F4 = sub_00D9A890(a, 36, b, c);
    }
}
