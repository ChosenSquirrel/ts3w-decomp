// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E22010(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xDFFC212Bu, b)) {
        *(unsigned*)0x11F20F0 = sub_00D9A890(a, 28, b, c);
        *(unsigned*)0x11F20F4 = sub_00D9A890(a, 16, b, c);
    }
}
