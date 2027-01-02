// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DFC800(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x4420ABEEu, b)) {
        *(unsigned*)0x11F0F70 = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11F0F74 = sub_00D9A890(a, 54, b, c);
        *(unsigned*)0x11F0F78 = sub_00D9A890(a, 84, b, c);
        *(unsigned*)0x11F0F7C = sub_00D9A890(a, 119, b, c);
    }
}
