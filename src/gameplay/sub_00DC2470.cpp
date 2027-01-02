// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC2470(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xAD49734Cu, b)) {
        *(unsigned*)0x11EF634 = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11EF638 = sub_00D9A890(a, 13, b, c);
    }
}
