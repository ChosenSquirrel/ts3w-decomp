// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC5060(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x402922C4u, b)) {
        *(unsigned*)0x11EF4C0 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EF4C4 = sub_00D9A890(a, 9, b, c);
    }
}
