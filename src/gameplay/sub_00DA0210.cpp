// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA0210(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x157C9F60u, b)) {
        *(unsigned*)0x11EE990 = sub_00D9A890(a, 13, b, c);
        *(unsigned*)0x11EE994 = sub_00D89D90(a, b, 21);
    }
}
