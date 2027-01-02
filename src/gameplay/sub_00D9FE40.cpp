// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00D9FE40(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x5E518139u, b)) {
        *(unsigned*)0x11EE998 = sub_00D89D90(a, b, 19);
        *(unsigned*)0x11EE99C = sub_00D9A890(a, 24, b, c);
        *(unsigned*)0x11EE9A0 = sub_00D9A890(a, 40, b, c);
        *(unsigned*)0x11EE9A4 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE9A0 + 8));
        *(unsigned*)0x11EE9A8 = sub_00D9A890(a, 91, b, c);
        *(unsigned*)0x11EE9AC = sub_00D9A890(a, 74, b, c);
        *(unsigned*)0x11EE9B0 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE9AC + 8));
        *(unsigned*)0x11EE9B4 = sub_00D9A890(a, 58, b, c);
        *(unsigned*)0x11EE9B8 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE9B4 + 8));
    }
}
