// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DD2950(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x5946B13Bu, b)) {
        *(unsigned*)0x11EFDC8 = sub_00D9A890(a, 9, b, c);
        *(unsigned*)0x11EFDCC = sub_00D9A890(a, 14, b, c);
    }
}
