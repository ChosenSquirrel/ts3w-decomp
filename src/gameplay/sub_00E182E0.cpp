// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E182E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x32AE932Bu, b)) {
        *(unsigned*)0x11F18B8 = sub_00D89D90(a, b, 1);
        *(unsigned*)0x11F18BC = sub_00D9A890(a, 6, b, c);
    }
}
