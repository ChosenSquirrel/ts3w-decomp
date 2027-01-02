// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA7BC0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x35FDC1E8u, b)) {
        *(unsigned*)0x11EE5C4 = sub_00D9A890(a, 14, b, c);
        *(unsigned*)0x11EE5C8 = sub_00D9A890(a, 64, b, c);
        *(unsigned*)0x11EE5CC = sub_00D9A890(a, 41, b, c);
    }
}
