// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DB56B0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x931318C0u, b)) {
        *(unsigned*)0x11EEDF0 = sub_00D89EB0(a, b, 9, c);
        *(unsigned*)0x11EEDF4 = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11EEDF8 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EEDF4 + 8));
    }
}
