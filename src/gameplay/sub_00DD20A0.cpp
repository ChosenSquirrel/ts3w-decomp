// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DD20A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xE62086E3u, b)) {
        *(unsigned*)0x11EFDF4 = sub_00D89DE0(a, b, 34, c);
        *(unsigned*)0x11EFDF8 = sub_00D89D90(a, b, 7);
        *(unsigned*)0x11EFDFC = sub_00D9A890(a, 12, b, c);
        *(unsigned*)0x11EFE00 = sub_00D9A890(a, 17, b, c);
    }
}
