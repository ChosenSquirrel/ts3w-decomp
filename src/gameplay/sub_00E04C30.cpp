// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E04C30(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF849CE26u, b)) {
        *(unsigned*)0x11F175C = sub_00D9A890(a, 1, b, c);
        *(unsigned*)0x11F1760 = sub_00D9A890(a, 7, b, c);
    }
}
