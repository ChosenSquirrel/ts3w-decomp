// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB6C60(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x71C5B3DAu, b)) {
        *(unsigned*)0x11EECE4 = sub_00D9A890(a, 16, b, c);
        *(unsigned*)0x11EECE8 = sub_00D9A890(a, 21, b, c);
        *(unsigned*)0x11EECEC = sub_00D9A890(a, 33, b, c);
    }
}
