// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E1D960(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x3214678Au, b)) {
        *(unsigned*)0x11F2364 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F2368 = sub_00D9A890(a, 14, b, c);
    }
}
