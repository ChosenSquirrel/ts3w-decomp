// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DD1AF0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xEAA62008u, b)) {
        *(unsigned*)0x11EFE6C = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11EFE70 = sub_00D9A890(a, 10, b, c);
    }
}
