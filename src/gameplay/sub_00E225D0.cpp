// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E225D0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xFA76A9B7u, b)) {
        *(unsigned*)0x11F2080 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F2084 = sub_00D9A890(a, 39, b, c);
        *(unsigned*)0x11F2088 = sub_00D9A890(a, 54, b, c);
        *(unsigned*)0x11F208C = sub_00D9A890(a, 48, b, c);
    }
}
