// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DF6CB0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x6B7C9E12u, b)) {
        *(unsigned*)0x11F1368 = sub_00D89DE0(a, b, 3, c);
        *(unsigned*)0x11F136C = sub_00D9A890(a, 8, b, c);
    }
}
