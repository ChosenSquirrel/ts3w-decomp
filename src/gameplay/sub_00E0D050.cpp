// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E0D050(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xCF3DD8CCu, b)) {
        *(unsigned*)0x11F1844 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F1848 = sub_00D9A890(a, 16, b, c);
    }
}
