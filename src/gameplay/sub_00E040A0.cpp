// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E040A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x1A4C1E14u, b)) {
        *(unsigned*)0x11F180C = sub_00D9A890(a, 1, b, c);
        *(unsigned*)0x11F1810 = sub_00D9A890(a, 7, b, c);
    }
}
