// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DD39D0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x3700E6ADu, b)) {
        *(unsigned*)0x11EFCF8 = sub_00D9A890(a, 39, b, c);
        *(unsigned*)0x11EFCFC = sub_00D9A890(a, 44, b, c);
        *(unsigned*)0x11EFD00 = sub_00D9A890(a, 54, b, c);
        *(unsigned*)0x11EFD04 = sub_00D9A890(a, 60, b, c);
        *(unsigned*)0x11EFD08 = sub_00D9A890(a, 65, b, c);
        *(unsigned*)0x11EFD0C = sub_00D9A890(a, 75, b, c);
        *(unsigned*)0x11EFD10 = sub_00D9A890(a, 81, b, c);
        *(unsigned*)0x11EFD14 = sub_00D9A890(a, 86, b, c);
        *(unsigned*)0x11EFD18 = sub_00D9A890(a, 96, b, c);
        *(unsigned*)0x11EFD1C = sub_00D9A890(a, 102, b, c);
        *(unsigned*)0x11EFD20 = sub_00D9A890(a, 107, b, c);
        *(unsigned*)0x11EFD24 = sub_00D9A890(a, 117, b, c);
        *(unsigned*)0x11EFD28 = sub_00D9A890(a, 123, b, c);
        *(unsigned*)0x11EFD2C = sub_00D9A890(a, 128, b, c);
        *(unsigned*)0x11EFD30 = sub_00D9A890(a, 142, b, c);
        *(unsigned*)0x11EFD34 = sub_00D9A890(a, 148, b, c);
        *(unsigned*)0x11EFD38 = sub_00D9A890(a, 153, b, c);
        *(unsigned*)0x11EFD3C = sub_00D9A890(a, 167, b, c);
        *(unsigned*)0x11EFD40 = sub_00D89D90(a, b, 173);
        *(unsigned*)0x11EFD44 = sub_00D9A890(a, 178, b, c);
    }
}
