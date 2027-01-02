// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB6B30(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x98AA0E28u, b)) {
        *(unsigned*)0x11EECF0 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11EECF4 = sub_00D9A890(a, 7, b, c);
    }
}
