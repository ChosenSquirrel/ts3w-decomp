// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E0FFE0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x56B40ED6u, b)) {
        *(unsigned*)0x11F1D70 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F1D74 = sub_00D9A890(a, 8, b, c);
    }
}
