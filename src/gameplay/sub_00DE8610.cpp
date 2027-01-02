// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE8610(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xCC6CB653u, b)) {
        *(unsigned*)0x11F0BC0 = sub_00D89DE0(a, b, 2, c);
        *(unsigned*)0x11F0BC4 = sub_00D9A890(a, 9, b, c);
        *(unsigned*)0x11F0BC8 = sub_00D9A890(a, 16, b, c);
        *(unsigned*)0x11F0BCC = sub_00D9A890(a, 24, b, c);
        *(unsigned*)0x11F0BD0 = sub_00D9A890(a, 32, b, c);
    }
}
