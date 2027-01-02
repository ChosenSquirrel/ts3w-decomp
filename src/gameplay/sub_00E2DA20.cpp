// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2DA20(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x8FC4C6B2u, b)) {
        *(unsigned*)0x11F2730 = sub_00D9A890(a, 55, b, c);
        *(unsigned*)0x11F2734 = sub_00D9A890(a, 15, b, c);
        *(unsigned*)0x11F2738 = sub_00D9A890(a, 29, b, c);
        *(unsigned*)0x11F273C = sub_00D9A890(a, 40, b, c);
    }
}
