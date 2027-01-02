// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E17230(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF5D76BDAu, b)) {
        *(unsigned*)0x11F1904 = sub_00D89DE0(a, b, 4, c);
        *(unsigned*)0x11F1908 = sub_00D89DE0(a, b, 17, c);
        *(unsigned*)0x11F190C = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11F1910 = sub_00D9A890(a, 53, b, c);
        *(unsigned*)0x11F1914 = sub_00D9A890(a, 64, b, c);
        *(unsigned*)0x11F1918 = sub_00D9A890(a, 81, b, c);
        *(unsigned*)0x11F191C = sub_00D9A890(a, 90, b, c);
        *(unsigned*)0x11F1920 = sub_00D9A890(a, 101, b, c);
        *(unsigned*)0x11F1924 = sub_00D9A890(a, 108, b, c);
        *(unsigned*)0x11F1928 = sub_00D9A890(a, 72, b, c);
    }
}
