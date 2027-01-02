// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DD34B0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xC910A79u, b)) {
        *(unsigned*)0x11EFD48 = sub_00D89D90(a, b, 14);
        *(unsigned*)0x11EFD4C = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11EFD50 = sub_00D9A890(a, 34, b, c);
        *(unsigned*)0x11EFD54 = sub_00D9A890(a, 63, b, c);
        *(unsigned*)0x11EFD58 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EFD54 + 8));
        *(unsigned*)0x11EFD5C = sub_00D9A890(a, 76, b, c);
    }
}
