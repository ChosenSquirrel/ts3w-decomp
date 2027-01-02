// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB4280(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xCEED0B4Au, b)) {
        *(unsigned*)0x11EEE64 = sub_00D9A890(a, 44, b, c);
        *(unsigned*)0x11EEE68 = sub_00D89D90(a, b, 5);
        *(unsigned*)0x11EEE6C = sub_00D9A890(a, 10, b, c);
    }
}
