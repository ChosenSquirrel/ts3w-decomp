// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DC06B0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x56B40E91u, b)) {
        *(unsigned*)0x11EF6EC = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11EF6F0 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF6EC + 8));
        *(unsigned*)0x11EF6F4 = sub_00D9A890(a, 8, b, c);
    }
}
