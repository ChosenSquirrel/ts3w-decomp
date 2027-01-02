// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E0ED70(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xCC286DD3u, b)) {
        *(unsigned*)0x11F1DF4 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F1DF8 = sub_00D9A890(a, 33, b, c);
        *(unsigned*)0x11F1DFC = sub_00D9A890(a, 146, b, c);
        *(unsigned*)0x11F1E00 = sub_00D9A890(a, 180, b, c);
        *(unsigned*)0x11F1E04 = sub_00D9A890(a, 185, b, c);
        *(unsigned*)0x11F1E08 = sub_00D9A890(a, 161, b, c);
        *(unsigned*)0x11F1E0C = sub_00D9A890(a, 105, b, c);
        *(unsigned*)0x11F1E10 = sub_00D9A890(a, 129, b, c);
        *(unsigned*)0x11F1E14 = sub_00D9A890(a, 134, b, c);
        *(unsigned*)0x11F1E18 = sub_00D9A890(a, 80, b, c);
        *(unsigned*)0x11F1E1C = sub_00D89DE0(a, b, 50, c);
    }
}
