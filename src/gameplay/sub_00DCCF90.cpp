// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89E50(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DCCF90(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xDB5CC2Eu, b)) {
        *(unsigned*)0x11F00EC = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F00F0 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F00F4 = sub_00D89E50(a, b, 12, c);
        *(unsigned*)0x11F00F8 = sub_00D9A890(a, 17, b, c);
        *(unsigned*)0x11F00FC = sub_00D9A890(a, 22, b, c);
        *(unsigned*)0x11F0100 = sub_00D9A890(a, 45, b, c);
        *(unsigned*)0x11F0104 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0100 + 8));
        *(unsigned*)0x11F0108 = sub_00D9A890(a, 58, b, c);
        *(unsigned*)0x11F010C = sub_00D9A890(a, 70, b, c);
        *(unsigned*)0x11F0110 = sub_00D9A890(a, 32, b, c);
    }
}
