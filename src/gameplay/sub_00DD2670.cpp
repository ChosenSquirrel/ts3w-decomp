// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DD2670(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xE655B0F3u, b)) {
        *(unsigned*)0x11EFDD4 = sub_00D9A890(a, 18, b, c);
        *(unsigned*)0x11EFDD8 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EFDD4 + 8));
        *(unsigned*)0x11EFDDC = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EFDE0 = sub_00D9A890(a, 9, b, c);
    }
}
