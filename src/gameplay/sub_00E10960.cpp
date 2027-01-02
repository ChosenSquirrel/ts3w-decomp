// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E10960(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xFD909876u, b)) {
        *(unsigned*)0x11F1D14 = sub_00D9A890(a, 21, b, c);
        *(unsigned*)0x11F1D18 = sub_00D9A890(a, 30, b, c);
    }
}
