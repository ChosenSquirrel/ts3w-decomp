// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DB7370(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x421DE32Fu, b)) {
        *(unsigned*)0x11EECC0 = sub_00D89DE0(a, b, 3, c);
        *(unsigned*)0x11EECC4 = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11EECC8 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EECC4 + 8));
    }
}
