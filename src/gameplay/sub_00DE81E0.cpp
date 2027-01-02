// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE81E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xDCBB2494u, b)) {
        *(unsigned*)0x11F0BD4 = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11F0BD8 = sub_00D9A890(a, 36, b, c);
        *(unsigned*)0x11F0BDC = sub_00D9A890(a, 88, b, c);
        *(unsigned*)0x11F0BE0 = sub_00D9A890(a, 96, b, c);
        *(unsigned*)0x11F0BE4 = sub_00D9A890(a, 52, b, c);
        *(unsigned*)0x11F0BE8 = sub_00D9A890(a, 11, b, c);
    }
}
