// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00D9B790(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD58AEBDFu, b)) {
        *(unsigned*)0x11EEBFC = sub_00D9A890(a, 20, b, c);
        *(unsigned*)0x11EEC00 = sub_00D9A890(a, 34, b, c);
    }
}
