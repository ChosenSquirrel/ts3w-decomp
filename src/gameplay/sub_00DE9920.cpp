// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DE9920(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD0FEE3C0u, b)) {
        *(unsigned*)0x11F0B4C = sub_00D9A890(a, 10, b, c);
        *(unsigned*)0x11F0B50 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0B4C + 8));
        *(unsigned*)0x11F0B54 = sub_00D9A890(a, 21, b, c);
    }
}
