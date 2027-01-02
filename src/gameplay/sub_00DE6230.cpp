// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DE6230(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xCDCEAA81u, b)) {
        *(unsigned*)0x11F0EA8 = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11F0EAC = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0EA8 + 8));
        *(unsigned*)0x11F0EB0 = sub_00D9A890(a, 19, b, c);
    }
}
