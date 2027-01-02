// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DAE3B0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x6A713A11u, b)) {
        *(unsigned*)0x11EF1A8 = sub_00D89D90(a, b, 6);
        *(unsigned*)0x11EF1AC = sub_00D9A890(a, 11, b, c);
        *(unsigned*)0x11EF1B0 = sub_00D9A890(a, 16, b, c);
    }
}
