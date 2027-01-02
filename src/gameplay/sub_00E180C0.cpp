// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E180C0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x38B04AC5u, b)) {
        *(unsigned*)0x11F18C0 = sub_00D9A890(a, 18, b, c);
        *(unsigned*)0x11F18C4 = sub_00D9A890(a, 26, b, c);
    }
}
