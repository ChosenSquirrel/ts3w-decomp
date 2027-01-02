// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE6DA0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x4BF3BD59u, b)) {
        *(unsigned*)0x11F0DAC = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11F0DB0 = sub_00D9A890(a, 13, b, c);
    }
}
