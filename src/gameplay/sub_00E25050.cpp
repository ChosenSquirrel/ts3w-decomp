// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E25050(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xAA08B394u, b)) {
        *(unsigned*)0x11F1F80 = sub_00D9A890(a, 126, b, c);
        *(unsigned*)0x11F1F84 = sub_00D9A890(a, 95, b, c);
        *(unsigned*)0x11F1F88 = sub_00D89DE0(a, b, 41, c);
        *(unsigned*)0x11F1F8C = sub_00D9A890(a, 55, b, c);
    }
}
