// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB5960(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF7310C31u, b)) {
        *(unsigned*)0x11EEDDC = sub_00D9A890(a, 16, b, c);
        *(unsigned*)0x11EEDE0 = sub_00D9A890(a, 21, b, c);
        *(unsigned*)0x11EEDE4 = sub_00D9A890(a, 29, b, c);
    }
}
