// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E13880(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x1C1BE9E2u, b)) {
        *(unsigned*)0x11F1B4C = sub_00D9A890(a, 27, b, c);
        *(unsigned*)0x11F1B50 = sub_00D89DE0(a, b, 89, c);
    }
}
