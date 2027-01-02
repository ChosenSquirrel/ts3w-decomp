// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA2130(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x4FB08C52u, b)) {
        *(unsigned*)0x11EE848 = sub_00D9A890(a, 40, b, c);
        *(unsigned*)0x11EE84C = sub_00D9A890(a, 48, b, c);
        *(unsigned*)0x11EE850 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EE854 = sub_00D9A890(a, 9, b, c);
    }
}
