// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DE5270(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x25D871C1u, b)) {
        *(unsigned*)0x11F0F44 = sub_00D9A890(a, 15, b, c);
        *(unsigned*)0x11F0F48 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0F44 + 8));
        *(unsigned*)0x11F0F4C = sub_00D9A890(a, 26, b, c);
    }
}
