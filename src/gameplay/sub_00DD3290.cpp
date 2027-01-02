// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DD3290(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xAF25052Du, b)) {
        *(unsigned*)0x11EFD68 = sub_00D9A890(a, 51, b, c);
        *(unsigned*)0x11EFD6C = sub_00D9A890(a, 45, b, c);
        *(unsigned*)0x11EFD70 = sub_00D89D90(a, b, 8);
        *(unsigned*)0x11EFD74 = sub_00D89DE0(a, b, 14, c);
        *(unsigned*)0x11EFD78 = sub_00D89D90(a, b, 19);
        *(unsigned*)0x11EFD7C = sub_00D9A890(a, 24, b, c);
        *(unsigned*)0x11EFD80 = sub_00D89D90(a, b, 29);
        *(unsigned*)0x11EFD84 = sub_00D9A890(a, 34, b, c);
    }
}
