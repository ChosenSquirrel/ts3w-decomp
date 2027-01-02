// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E08290(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xAED15117u, b)) {
        *(unsigned*)0x11F15C4 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F15C8 = sub_00D9A890(a, 9, b, c);
        *(unsigned*)0x11F15CC = sub_00D9A890(a, 18, b, c);
        *(unsigned*)0x11F15D0 = sub_00D89EB0(a, b, 26, c);
        *(unsigned*)0x11F15D4 = sub_00D9A890(a, 32, b, c);
        *(unsigned*)0x11F15D8 = sub_00D9A890(a, 37, b, c);
    }
}
