// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E05080(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xFBBE6B55u, b)) {
        *(unsigned*)0x11F1740 = sub_00D9A890(a, 67, b, c);
        *(unsigned*)0x11F1744 = sub_00D9A890(a, 12, b, c);
        *(unsigned*)0x11F1748 = sub_00D9A890(a, 34, b, c);
        *(unsigned*)0x11F174C = sub_00D9A890(a, 87, b, c);
    }
}
