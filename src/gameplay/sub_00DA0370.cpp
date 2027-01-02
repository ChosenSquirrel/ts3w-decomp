// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EA0(unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA0370(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xE9BB2BCEu, b)) {
        *(unsigned*)0x11EE96C = sub_00D89EA0(b);
        *(unsigned*)0x11EE970 = sub_00D9A890(a, 72, b, c);
        *(unsigned*)0x11EE974 = sub_00D89EB0(a, b, 6, c);
        *(unsigned*)0x11EE978 = sub_00D89D90(a, b, 34);
        *(unsigned*)0x11EE97C = sub_00D89D90(a, b, 39);
        *(unsigned*)0x11EE980 = sub_00D9A890(a, 44, b, c);
        *(unsigned*)0x11EE984 = sub_00D89D90(a, b, 51);
        *(unsigned*)0x11EE988 = sub_00D89D90(a, b, 56);
        *(unsigned*)0x11EE98C = sub_00D9A890(a, 61, b, c);
    }
}
