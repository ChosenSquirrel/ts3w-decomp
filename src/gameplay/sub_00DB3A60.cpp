// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89E50(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB3A60(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xFE44A7FCu, b)) {
        *(unsigned*)0x11EEEAC = sub_00D89E50(a, b, 2, c);
        *(unsigned*)0x11EEEB0 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11EEEB4 = sub_00D9A890(a, 12, b, c);
        *(unsigned*)0x11EEEB8 = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11EEEBC = sub_00D89DE0(a, b, 24, c);
    }
}
