// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2B210(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x6C8A19DEu, b)) {
        *(unsigned*)0x11F296C = sub_00D9A890(a, 4, b, c);
        *(unsigned*)0x11F2970 = sub_00D9A890(a, 24, b, c);
    }
}
