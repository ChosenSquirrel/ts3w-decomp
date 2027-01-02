// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E1EB10(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xDD0B8C61u, b)) {
        *(unsigned*)0x11F227C = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F2280 = sub_00D9A890(a, 11, b, c);
        *(unsigned*)0x11F2284 = sub_00D9A890(a, 17, b, c);
        *(unsigned*)0x11F2288 = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11F228C = sub_00D9A890(a, 52, b, c);
        *(unsigned*)0x11F2290 = sub_00D9A890(a, 73, b, c);
    }
}
