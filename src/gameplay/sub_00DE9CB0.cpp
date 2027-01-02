// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DE9CB0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x9B884E95u, b)) {
        *(unsigned*)0x11F0B38 = sub_00D9A890(a, 9, b, c);
        *(unsigned*)0x11F0B3C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0B38 + 8));
        *(unsigned*)0x11F0B40 = sub_00D9A890(a, 20, b, c);
    }
}
