// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E39D00(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x8B3A22u, b)) {
        *(unsigned*)0x11F2CC4 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F2CC8 = sub_00D89DE0(a, b, 7, c);
        *(unsigned*)0x11F2CCC = sub_00D9A890(a, 13, b, c);
    }
}
