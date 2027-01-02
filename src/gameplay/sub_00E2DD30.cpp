// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2DD30(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x45804708u, b)) {
        *(unsigned*)0x11F2720 = sub_00D9A890(a, 46, b, c);
        *(unsigned*)0x11F2724 = sub_00D89DE0(a, b, 51, c);
        *(unsigned*)0x11F2728 = sub_00D89D90(a, b, 9);
        *(unsigned*)0x11F272C = sub_00D9A890(a, 14, b, c);
    }
}
