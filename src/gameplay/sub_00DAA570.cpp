// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DAA570(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xC91EB7A4u, b)) {
        *(unsigned*)0x11EF388 = sub_00D89DE0(a, b, 3, c);
        *(unsigned*)0x11EF38C = sub_00D9A890(a, 8, b, c);
    }
}
