// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E382E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x53D8ECFDu, b)) {
        *(unsigned*)0x11F2D70 = sub_00D89D90(a, b, 9);
        *(unsigned*)0x11F2D74 = sub_00D9A890(a, 14, b, c);
    }
}
