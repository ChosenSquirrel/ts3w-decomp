// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E38460(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA881204Eu, b)) {
        *(unsigned*)0x11F2D44 = sub_00D89DE0(a, b, 4, c);
        *(unsigned*)0x11F2D48 = sub_00D89DE0(a, b, 17, c);
        *(unsigned*)0x11F2D4C = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11F2D50 = sub_00D9A890(a, 53, b, c);
        *(unsigned*)0x11F2D54 = sub_00D9A890(a, 64, b, c);
        *(unsigned*)0x11F2D58 = sub_00D9A890(a, 73, b, c);
        *(unsigned*)0x11F2D5C = sub_00D9A890(a, 81, b, c);
        *(unsigned*)0x11F2D60 = sub_00D89EB0(a, b, 86, c);
        *(unsigned*)0x11F2D64 = sub_00D9A890(a, 92, b, c);
        *(unsigned*)0x11F2D68 = sub_00D9A890(a, 102, b, c);
        *(unsigned*)0x11F2D6C = sub_00D9A890(a, 109, b, c);
    }
}
