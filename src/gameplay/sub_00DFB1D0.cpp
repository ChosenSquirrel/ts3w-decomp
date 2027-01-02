// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DFB1D0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x37566992u, b)) {
        *(unsigned*)0x11F1004 = sub_00D89DE0(a, b, 3, c);
        *(unsigned*)0x11F1008 = sub_00D89DE0(a, b, 17, c);
        *(unsigned*)0x11F100C = sub_00D9A890(a, 30, b, c);
    }
}
