// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E079D0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x13EE94E2u, b)) {
        *(unsigned*)0x11F1610 = sub_00D9A890(a, 1, b, c);
        *(unsigned*)0x11F1614 = sub_00D9A890(a, 7, b, c);
    }
}
