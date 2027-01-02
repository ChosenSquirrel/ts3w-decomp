// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DD2D70(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x983FE843u, b)) {
        *(unsigned*)0x11EFDA0 = sub_00D9A890(a, 13, b, c);
        *(unsigned*)0x11EFDA4 = sub_00D9A890(a, 31, b, c);
        *(unsigned*)0x11EFDA8 = sub_00D9A890(a, 49, b, c);
        *(unsigned*)0x11EFDAC = sub_00D9A890(a, 58, b, c);
        *(unsigned*)0x11EFDB0 = sub_00D89EB0(a, b, 40, c);
        *(unsigned*)0x11EFDB4 = sub_00D89EB0(a, b, 22, c);
        *(unsigned*)0x11EFDB8 = sub_00D89EB0(a, b, 4, c);
    }
}
