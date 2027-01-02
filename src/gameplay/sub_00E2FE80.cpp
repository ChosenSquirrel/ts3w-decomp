// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2FE80(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x2369AA94u, b)) {
        *(unsigned*)0x11F25C4 = sub_00D9A890(a, 26, b, c);
        *(unsigned*)0x11F25C8 = sub_00D9A890(a, 17, b, c);
    }
}
