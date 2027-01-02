// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E1D8E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x76089F52u, b)) {
        *(unsigned*)0x11F22E4 = sub_00D89DE0(a, b, 4, c);
        *(unsigned*)0x11F22E8 = sub_00D89DE0(a, b, 17, c);
        *(unsigned*)0x11F22EC = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11F22F0 = sub_00D9A890(a, 53, b, c);
        *(unsigned*)0x11F22F4 = sub_00D9A890(a, 64, b, c);
    }
}
