// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC5740(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xE4596D90u, b)) {
        *(unsigned*)0x11EF480 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11EF484 = sub_00D89D90(a, b, 9);
        *(unsigned*)0x11EF488 = sub_00D9A890(a, 14, b, c);
    }
}
