// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE78E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xEE2210C8u, b)) {
        *(unsigned*)0x11F0C10 = sub_00D89DE0(a, b, 2, c);
        *(unsigned*)0x11F0C14 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F0C18 = sub_00D9A890(a, 24, b, c);
        *(unsigned*)0x11F0C1C = sub_00D9A890(a, 44, b, c);
        *(unsigned*)0x11F0C20 = sub_00D9A890(a, 51, b, c);
        *(unsigned*)0x11F0C24 = sub_00D9A890(a, 59, b, c);
        *(unsigned*)0x11F0C28 = sub_00D9A890(a, 67, b, c);
    }
}
