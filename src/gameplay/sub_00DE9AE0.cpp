// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE9AE0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x3E1B140Cu, b)) {
        *(unsigned*)0x11F0B44 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F0B48 = sub_00D9A890(a, 23, b, c);
    }
}
