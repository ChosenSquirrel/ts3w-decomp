// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E1E6D0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xC7B4C0F3u, b)) {
        *(unsigned*)0x11F22D0 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F22D4 = sub_00D89DE0(a, b, 7, c);
        *(unsigned*)0x11F22D8 = sub_00D9A890(a, 12, b, c);
    }
}
