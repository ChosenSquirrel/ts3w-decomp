// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DEAC50(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x3C479FDCu, b)) {
        *(unsigned*)0x11F0AA4 = sub_00D9A890(a, 82, b, c);
        *(unsigned*)0x11F0AA8 = sub_00D9A890(a, 95, b, c);
        *(unsigned*)0x11F0AAC = sub_00D9A890(a, 108, b, c);
        *(unsigned*)0x11F0AB0 = sub_00D9A890(a, 116, b, c);
        *(unsigned*)0x11F0AB4 = sub_00D9A890(a, 29, b, c);
        *(unsigned*)0x11F0AB8 = sub_00D9A890(a, 41, b, c);
        *(unsigned*)0x11F0ABC = sub_00D9A890(a, 46, b, c);
        *(unsigned*)0x11F0AC0 = sub_00D9A890(a, 59, b, c);
        *(unsigned*)0x11F0AC4 = sub_00D9A890(a, 75, b, c);
        *(unsigned*)0x11F0AC8 = sub_00D9A890(a, 11, b, c);
    }
}
