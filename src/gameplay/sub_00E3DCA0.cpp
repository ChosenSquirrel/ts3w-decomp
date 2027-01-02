// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E3DCA0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xB766D15Fu, b)) {
        *(unsigned*)0x11F2B00 = sub_00D9A890(a, 27, b, c);
        *(unsigned*)0x11F2B04 = sub_00D9A890(a, 15, b, c);
    }
}
