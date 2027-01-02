// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E13C40(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xCC933BFBu, b)) {
        *(unsigned*)0x11F1B3C = sub_00D9A890(a, 13, b, c);
        *(unsigned*)0x11F1B40 = sub_00D89EB0(a, b, 5, c);
        *(unsigned*)0x11F1B44 = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11F1B48 = sub_00D9A890(a, 26, b, c);
    }
}
