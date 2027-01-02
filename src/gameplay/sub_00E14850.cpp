// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E14850(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x737201FDu, b)) {
        *(unsigned*)0x11F1A50 = sub_00D9A890(a, 73, b, c);
        *(unsigned*)0x11F1A54 = sub_00D9A890(a, 133, b, c);
        *(unsigned*)0x11F1A58 = sub_00D9A890(a, 98, b, c);
        *(unsigned*)0x11F1A5C = sub_00D9A890(a, 81, b, c);
        *(unsigned*)0x11F1A60 = sub_00D89D90(a, b, 61);
        *(unsigned*)0x11F1A64 = sub_00D9A890(a, 66, b, c);
        *(unsigned*)0x11F1A68 = sub_00D89D90(a, b, 31);
        *(unsigned*)0x11F1A6C = sub_00D89DE0(a, b, 37, c);
        *(unsigned*)0x11F1A70 = sub_00D89D90(a, b, 42);
        *(unsigned*)0x11F1A74 = sub_00D9A890(a, 47, b, c);
        *(unsigned*)0x11F1A78 = sub_00D89D90(a, b, 5);
        *(unsigned*)0x11F1A7C = sub_00D89DE0(a, b, 11, c);
        *(unsigned*)0x11F1A80 = sub_00D89D90(a, b, 16);
        *(unsigned*)0x11F1A84 = sub_00D9A890(a, 21, b, c);
    }
}
