// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89E50(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DBF380(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xFF3591F1u, b)) {
        *(unsigned*)0x11EF8EC = sub_00D89E50(a, b, 1, c);
        *(unsigned*)0x11EF8F0 = sub_00D9A890(a, 6, b, c);
        *(unsigned*)0x11EF8F4 = sub_00D89EB0(a, b, 11, c);
        *(unsigned*)0x11EF8F8 = sub_00D9A890(a, 21, b, c);
        *(unsigned*)0x11EF8FC = sub_00D89EB0(a, b, 26, c);
    }
}
