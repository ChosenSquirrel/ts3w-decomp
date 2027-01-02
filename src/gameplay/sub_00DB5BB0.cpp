// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DB5BB0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xBC98138Du, b)) {
        *(unsigned*)0x11EEDC4 = sub_00D9A890(a, 24, b, c);
        *(unsigned*)0x11EEDC8 = sub_00D9A890(a, 48, b, c);
        *(unsigned*)0x11EEDCC = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EEDC8 + 8));
        *(unsigned*)0x11EEDD0 = sub_00D9A890(a, 86, b, c);
        *(unsigned*)0x11EEDD4 = sub_00D9A890(a, 63, b, c);
        *(unsigned*)0x11EEDD8 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EEDD4 + 8));
    }
}
