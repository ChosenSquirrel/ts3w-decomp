// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DA23F0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x142F867Au, b)) {
        *(unsigned*)0x11EE838 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11EE83C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE838 + 8));
        *(unsigned*)0x11EE840 = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11EE844 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE840 + 8));
    }
}
