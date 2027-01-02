// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2B430(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xC3E9853Du, b)) {
        *(unsigned*)0x11F294C = sub_00D89EB0(a, b, 2, c);
        *(unsigned*)0x11F2950 = sub_00D9A890(a, 9, b, c);
    }
}
