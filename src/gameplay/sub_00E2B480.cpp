// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2B480(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x2F6B0183u, b)) {
        *(unsigned*)0x11F2924 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F2928 = sub_00D9A890(a, 18, b, c);
        *(unsigned*)0x11F292C = sub_00D89D90(a, b, 38);
        *(unsigned*)0x11F2930 = sub_00D9A890(a, 43, b, c);
        *(unsigned*)0x11F2934 = sub_00D9A890(a, 50, b, c);
        *(unsigned*)0x11F2938 = sub_00D9A890(a, 96, b, c);
        *(unsigned*)0x11F293C = sub_00D9A890(a, 103, b, c);
        *(unsigned*)0x11F2940 = sub_00D9A890(a, 139, b, c);
        *(unsigned*)0x11F2944 = sub_00D9A890(a, 152, b, c);
        *(unsigned*)0x11F2948 = sub_00D9A890(a, 172, b, c);
    }
}
