// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DAB6B0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xC54234CAu, b)) {
        *(unsigned*)0x11EF2F0 = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11EF2F4 = sub_00D9A890(a, 21, b, c);
        *(unsigned*)0x11EF2F8 = sub_00D9A890(a, 59, b, c);
        *(unsigned*)0x11EF2FC = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF2F8 + 8));
        *(unsigned*)0x11EF300 = sub_00D9A890(a, 192, b, c);
        *(unsigned*)0x11EF304 = sub_00D9A890(a, 162, b, c);
        *(unsigned*)0x11EF308 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF304 + 8));
        *(unsigned*)0x11EF30C = sub_00D9A890(a, 145, b, c);
        *(unsigned*)0x11EF310 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF30C + 8));
        *(unsigned*)0x11EF314 = sub_00D9A890(a, 117, b, c);
        *(unsigned*)0x11EF318 = sub_00D9A890(a, 98, b, c);
        *(unsigned*)0x11EF31C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF318 + 8));
        *(unsigned*)0x11EF320 = sub_00D9A890(a, 82, b, c);
        *(unsigned*)0x11EF324 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF320 + 8));
        *(unsigned*)0x11EF328 = sub_00D89EB0(a, b, 33, c);
    }
}
