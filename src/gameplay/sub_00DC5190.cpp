// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DC5190(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xE06E1388u, b)) {
        *(unsigned*)0x11EF48C = sub_00D89EB0(a, b, 23, c);
        *(unsigned*)0x11EF490 = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11EF494 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF490 + 8));
        *(unsigned*)0x11EF498 = sub_00D9A890(a, 186, b, c);
        *(unsigned*)0x11EF49C = sub_00D9A890(a, 157, b, c);
        *(unsigned*)0x11EF4A0 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF49C + 8));
        *(unsigned*)0x11EF4A4 = sub_00D9A890(a, 141, b, c);
        *(unsigned*)0x11EF4A8 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF4A4 + 8));
        *(unsigned*)0x11EF4AC = sub_00D9A890(a, 113, b, c);
        *(unsigned*)0x11EF4B0 = sub_00D9A890(a, 96, b, c);
        *(unsigned*)0x11EF4B4 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF4B0 + 8));
        *(unsigned*)0x11EF4B8 = sub_00D9A890(a, 80, b, c);
        *(unsigned*)0x11EF4BC = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF4B8 + 8));
    }
}
