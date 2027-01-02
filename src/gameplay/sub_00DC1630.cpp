// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC1630(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA3DB534Cu, b)) {
        *(unsigned*)0x11EF698 = sub_00D89EB0(a, b, 15, c);
        *(unsigned*)0x11EF69C = sub_00D9A890(a, 20, b, c);
        *(unsigned*)0x11EF6A0 = sub_00D9A890(a, 34, b, c);
        *(unsigned*)0x11EF6A4 = sub_00D9A890(a, 5, b, c);
    }
}
