// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DC1210(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x911315EAu, b)) {
        *(unsigned*)0x11EF6B0 = sub_00D89EB0(a, b, 9, c);
        *(unsigned*)0x11EF6B4 = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11EF6B8 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF6B4 + 8));
    }
}
