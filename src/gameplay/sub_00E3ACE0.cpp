// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E3ACE0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x3B69FA52u, b)) {
        *(unsigned*)0x11F2C74 = sub_00D9A890(a, 18, b, c);
        *(unsigned*)0x11F2C78 = sub_00D9A890(a, 38, b, c);
    }
}
