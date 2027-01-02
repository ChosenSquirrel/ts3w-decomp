// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB3940(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xAF93117Fu, b)) {
        *(unsigned*)0x11EEEC0 = sub_00D89D90(a, b, 2);
        *(unsigned*)0x11EEEC4 = sub_00D9A890(a, 8, b, c);
    }
}
