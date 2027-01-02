// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DF85F0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x3D103AAFu, b)) {
        *(unsigned*)0x11F1148 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F114C = sub_00D9A890(a, 31, b, c);
    }
}
