// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA6D80(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x8AF70CBEu, b)) {
        *(unsigned*)0x11EE630 = sub_00D9A890(a, 16, b, c);
        *(unsigned*)0x11EE634 = sub_00D9A890(a, 37, b, c);
        *(unsigned*)0x11EE638 = sub_00D89D90(a, b, 23);
        *(unsigned*)0x11EE63C = sub_00D9A890(a, 28, b, c);
        *(unsigned*)0x11EE640 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EE644 = sub_00D9A890(a, 9, b, c);
    }
}
