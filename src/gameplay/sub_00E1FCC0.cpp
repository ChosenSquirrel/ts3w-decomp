// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E1FCC0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x31E37644u, b)) {
        *(unsigned*)0x11F2204 = sub_00D9A890(a, 14, b, c);
        *(unsigned*)0x11F2208 = sub_00D9A890(a, 25, b, c);
        *(unsigned*)0x11F220C = sub_00D9A890(a, 59, b, c);
    }
}
