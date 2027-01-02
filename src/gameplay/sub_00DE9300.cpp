// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE9300(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA3C374B5u, b)) {
        *(unsigned*)0x11F0B68 = sub_00D9A890(a, 12, b, c);
        *(unsigned*)0x11F0B6C = sub_00D9A890(a, 38, b, c);
        *(unsigned*)0x11F0B70 = sub_00D9A890(a, 51, b, c);
    }
}
