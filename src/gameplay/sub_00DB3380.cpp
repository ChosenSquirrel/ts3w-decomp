// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB3380(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x46878BCBu, b)) {
        *(unsigned*)0x11EEECC = sub_00D89DE0(a, b, 7, c);
        *(unsigned*)0x11EEED0 = sub_00D89DE0(a, b, 29, c);
        *(unsigned*)0x11EEED4 = sub_00D89DE0(a, b, 65, c);
        *(unsigned*)0x11EEED8 = sub_00D9A890(a, 83, b, c);
        *(unsigned*)0x11EEEDC = sub_00D9A890(a, 93, b, c);
        *(unsigned*)0x11EEEE0 = sub_00D89DE0(a, b, 73, c);
        *(unsigned*)0x11EEEE4 = sub_00D89DE0(a, b, 37, c);
        *(unsigned*)0x11EEEE8 = sub_00D9A890(a, 45, b, c);
        *(unsigned*)0x11EEEEC = sub_00D9A890(a, 56, b, c);
        *(unsigned*)0x11EEEF0 = sub_00D89DE0(a, b, 15, c);
        *(unsigned*)0x11EEEF4 = sub_00D9A890(a, 20, b, c);
    }
}
