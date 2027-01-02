// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DB2940(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x54B61BA2u, b)) {
        *(unsigned*)0x11EEF34 = sub_00D9A890(a, 33, b, c);
        *(unsigned*)0x11EEF38 = sub_00D9A890(a, 14, b, c);
        *(unsigned*)0x11EEF3C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EEF38 + 8));
    }
}
