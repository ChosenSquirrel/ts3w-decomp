// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E0F4A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xC41B21C9u, b)) {
        *(unsigned*)0x11F1DEC = sub_00D89EB0(a, b, 2, c);
        *(unsigned*)0x11F1DF0 = sub_00D9A890(a, 9, b, c);
    }
}
