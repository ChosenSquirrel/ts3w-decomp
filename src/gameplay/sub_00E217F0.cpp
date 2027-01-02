// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E217F0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xFE14DAD1u, b)) {
        *(unsigned*)0x11F209C = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F20A0 = sub_00D9A890(a, 13, b, c);
        *(unsigned*)0x11F20A4 = sub_00D9A890(a, 20, b, c);
    }
}
