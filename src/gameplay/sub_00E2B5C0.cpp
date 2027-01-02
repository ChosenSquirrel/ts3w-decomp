// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2B5C0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x3A36E6CAu, b)) {
        *(unsigned*)0x11F291C = sub_00D9A890(a, 21, b, c);
        *(unsigned*)0x11F2920 = sub_00D9A890(a, 35, b, c);
    }
}
