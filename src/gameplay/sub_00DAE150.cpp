// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DAE150(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xAA5188EEu, b)) {
        *(unsigned*)0x11EF1BC = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11EF1C0 = sub_00D9A890(a, 43, b, c);
        *(unsigned*)0x11EF1C4 = sub_00D9A890(a, 98, b, c);
        *(unsigned*)0x11EF1C8 = sub_00D9A890(a, 29, b, c);
        *(unsigned*)0x11EF1CC = sub_00D89D90(a, b, 10);
        *(unsigned*)0x11EF1D0 = sub_00D9A890(a, 15, b, c);
    }
}
