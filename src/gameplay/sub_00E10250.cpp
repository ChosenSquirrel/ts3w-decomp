// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E10250(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x8210067Cu, b)) {
        *(unsigned*)0x11F1D54 = sub_00D89DE0(a, b, 4, c);
        *(unsigned*)0x11F1D58 = sub_00D89DE0(a, b, 17, c);
        *(unsigned*)0x11F1D5C = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11F1D60 = sub_00D9A890(a, 53, b, c);
        *(unsigned*)0x11F1D64 = sub_00D9A890(a, 64, b, c);
        *(unsigned*)0x11F1D68 = sub_00D9A890(a, 75, b, c);
    }
}
