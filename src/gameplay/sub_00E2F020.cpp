// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2F020(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xB764EA7Fu, b)) {
        *(unsigned*)0x11F265C = sub_00D9A890(a, 39, b, c);
        *(unsigned*)0x11F2660 = sub_00D9A890(a, 65, b, c);
        *(unsigned*)0x11F2664 = sub_00D9A890(a, 25, b, c);
    }
}
