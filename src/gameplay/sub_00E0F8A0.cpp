// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E0F8A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xBB5AA40Eu, b)) {
        *(unsigned*)0x11F1DAC = sub_00D9A890(a, 62, b, c);
        *(unsigned*)0x11F1DB0 = sub_00D9A890(a, 72, b, c);
        *(unsigned*)0x11F1DB4 = sub_00D9A890(a, 54, b, c);
    }
}
