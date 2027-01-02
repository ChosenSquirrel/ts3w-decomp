// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E06770(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xE55D448Fu, b)) {
        *(unsigned*)0x11F16DC = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11F16E0 = sub_00D9A890(a, 16, b, c);
    }
}
