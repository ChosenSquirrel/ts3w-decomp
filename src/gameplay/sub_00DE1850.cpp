// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE1850(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x4ABBCBF2u, b)) {
        *(unsigned*)0x11F04AC = sub_00D89D90(a, b, 13);
        *(unsigned*)0x11F04B0 = sub_00D9A890(a, 18, b, c);
        *(unsigned*)0x11F04B4 = sub_00D9A890(a, 23, b, c);
    }
}
