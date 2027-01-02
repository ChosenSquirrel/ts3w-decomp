// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E10450(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xCDB9580Eu, b)) {
        *(unsigned*)0x11F1D44 = sub_00D9A890(a, 12, b, c);
        *(unsigned*)0x11F1D48 = sub_00D9A890(a, 19, b, c);
    }
}
