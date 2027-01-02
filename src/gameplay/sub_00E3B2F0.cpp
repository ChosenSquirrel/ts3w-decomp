// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E3B2F0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x28C6F6EEu, b)) {
        *(unsigned*)0x11F2C50 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F2C54 = sub_00D9A890(a, 14, b, c);
    }
}
