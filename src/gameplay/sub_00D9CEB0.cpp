// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00D9CEB0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xAAA7D7FDu, b)) {
        *(unsigned*)0x11EEB40 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11EEB44 = sub_00D9A890(a, 47, b, c);
        *(unsigned*)0x11EEB48 = sub_00D9A890(a, 52, b, c);
        *(unsigned*)0x11EEB4C = sub_00D9A890(a, 10, b, c);
        *(unsigned*)0x11EEB50 = sub_00D9A890(a, 25, b, c);
    }
}
