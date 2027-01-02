// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DD4E20(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF2A3F0D6u, b)) {
        *(unsigned*)0x11EFC74 = sub_00D9A890(a, 149, b, c);
        *(unsigned*)0x11EFC78 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EFC74 + 8));
        *(unsigned*)0x11EFC7C = sub_00D9A890(a, 179, b, c);
        *(unsigned*)0x11EFC80 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EFC7C + 8));
        *(unsigned*)0x11EFC84 = sub_00D89D90(a, b, 132);
        *(unsigned*)0x11EFC88 = sub_00D89D90(a, b, 137);
        *(unsigned*)0x11EFC8C = sub_00D9A890(a, 142, b, c);
    }
}
