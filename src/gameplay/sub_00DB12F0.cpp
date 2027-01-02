// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EA0(unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB12F0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x790B9359u, b)) {
        *(unsigned*)0x11EEFE4 = sub_00D89EA0(b);
        *(unsigned*)0x11EEFE8 = sub_00D9A890(a, 12, b, c);
        *(unsigned*)0x11EEFEC = sub_00D9A890(a, 24, b, c);
        *(unsigned*)0x11EEFF0 = sub_00D9A890(a, 43, b, c);
        *(unsigned*)0x11EEFF4 = sub_00D9A890(a, 65, b, c);
        *(unsigned*)0x11EEFF8 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EEFF4 + 8));
        *(unsigned*)0x11EEFFC = sub_00D89D90(a, b, 50);
        *(unsigned*)0x11EF000 = sub_00D9A890(a, 55, b, c);
        *(unsigned*)0x11EF004 = sub_00D89D90(a, b, 31);
        *(unsigned*)0x11EF008 = sub_00D9A890(a, 36, b, c);
        *(unsigned*)0x11EF00C = sub_00D9A890(a, 4, b, c);
        *(unsigned*)0x11EF010 = sub_00D9A890(a, 81, b, c);
    }
}
