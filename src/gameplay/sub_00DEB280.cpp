// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DEB280(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x2ED72732u, b)) {
        *(unsigned*)0x11F0A90 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F0A94 = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11F0A98 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0A94 + 8));
        *(unsigned*)0x11F0A9C = sub_00D9A890(a, 12, b, c);
        *(unsigned*)0x11F0AA0 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0A9C + 8));
    }
}
