// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00D9B580(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x16C69D2Cu, b)) {
        *(unsigned*)0x11EEC08 = sub_00D89DE0(a, b, 2, c);
        *(unsigned*)0x11EEC0C = sub_00D89EB0(a, b, 14, c);
    }
}
