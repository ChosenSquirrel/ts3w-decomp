// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00D9EF40(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x4BF4450Bu, b)) {
        *(unsigned*)0x11EEA18 = sub_00D9A890(a, 42, b, c);
        *(unsigned*)0x11EEA1C = sub_00D9A890(a, 48, b, c);
        *(unsigned*)0x11EEA20 = sub_00D9A890(a, 25, b, c);
        *(unsigned*)0x11EEA24 = sub_00D9A890(a, 11, b, c);
    }
}
