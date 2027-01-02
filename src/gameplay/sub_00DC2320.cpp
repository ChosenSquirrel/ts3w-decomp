// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DC2320(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x421DE32Fu, b)) {
        *(unsigned*)0x11EF63C = sub_00D89DE0(a, b, 3, c);
        *(unsigned*)0x11EF640 = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11EF644 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF640 + 8));
    }
}
