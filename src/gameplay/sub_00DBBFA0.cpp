// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DBBFA0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA5C0478Eu, b)) {
        *(unsigned*)0x11EFA80 = sub_00D89D90(a, b, 1);
        *(unsigned*)0x11EFA84 = sub_00D89EB0(a, b, 6, c);
        *(unsigned*)0x11EFA88 = sub_00D89D90(a, b, 11);
        *(unsigned*)0x11EFA8C = sub_00D89EB0(a, b, 16, c);
    }
}
