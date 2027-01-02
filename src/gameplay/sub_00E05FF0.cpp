// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E05FF0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x5E736C1Bu, b)) {
        *(unsigned*)0x11F1700 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F1704 = sub_00D9A890(a, 9, b, c);
    }
}
