// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2E840(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD755F66Eu, b)) {
        *(unsigned*)0x11F2680 = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11F2684 = sub_00D9A890(a, 9, b, c);
    }
}
