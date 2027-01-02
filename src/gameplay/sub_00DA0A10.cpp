// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA0A10(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x12EA27C4u, b)) {
        *(unsigned*)0x11EE924 = sub_00D9A890(a, 41, b, c);
        *(unsigned*)0x11EE928 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE924 + 8));
        *(unsigned*)0x11EE92C = sub_00D9A890(a, 31, b, c);
        *(unsigned*)0x11EE930 = sub_00D89D90(a, b, 5);
        *(unsigned*)0x11EE934 = sub_00D89D90(a, b, 10);
        *(unsigned*)0x11EE938 = sub_00D9A890(a, 15, b, c);
    }
}
