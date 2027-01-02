// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E1C900(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x98AA0E6Fu, b)) {
        *(unsigned*)0x11F23B0 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F23B4 = sub_00D9A890(a, 7, b, c);
    }
}
