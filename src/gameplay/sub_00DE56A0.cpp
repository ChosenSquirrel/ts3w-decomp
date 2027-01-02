// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE56A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x722A3A42u, b)) {
        *(unsigned*)0x11F0F0C = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11F0F10 = sub_00D89DE0(a, b, 13, c);
        *(unsigned*)0x11F0F14 = sub_00D9A890(a, 134, b, c);
        *(unsigned*)0x11F0F18 = sub_00D9A890(a, 101, b, c);
        *(unsigned*)0x11F0F1C = sub_00D9A890(a, 118, b, c);
        *(unsigned*)0x11F0F20 = sub_00D9A890(a, 66, b, c);
        *(unsigned*)0x11F0F24 = sub_00D9A890(a, 29, b, c);
        *(unsigned*)0x11F0F28 = sub_00D9A890(a, 36, b, c);
        *(unsigned*)0x11F0F2C = sub_00D9A890(a, 50, b, c);
    }
}
