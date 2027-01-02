// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DD0080(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x146D41BDu, b)) {
        *(unsigned*)0x11EFE9C = sub_00D9A890(a, 90, b, c);
        *(unsigned*)0x11EFEA0 = sub_00D9A890(a, 73, b, c);
        *(unsigned*)0x11EFEA4 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EFEA0 + 8));
        *(unsigned*)0x11EFEA8 = sub_00D9A890(a, 44, b, c);
        *(unsigned*)0x11EFEAC = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EFEA8 + 8));
        *(unsigned*)0x11EFEB0 = sub_00D89D90(a, b, 8);
        *(unsigned*)0x11EFEB4 = sub_00D89DE0(a, b, 14, c);
        *(unsigned*)0x11EFEB8 = sub_00D89D90(a, b, 19);
        *(unsigned*)0x11EFEBC = sub_00D9A890(a, 24, b, c);
        *(unsigned*)0x11EFEC0 = sub_00D89D90(a, b, 29);
        *(unsigned*)0x11EFEC4 = sub_00D9A890(a, 34, b, c);
    }
}
