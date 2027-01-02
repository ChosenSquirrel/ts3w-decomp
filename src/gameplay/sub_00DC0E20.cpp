// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC0E20(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x555040B5u, b)) {
        *(unsigned*)0x11EF6CC = sub_00D9A890(a, 17, b, c);
        *(unsigned*)0x11EF6D0 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EF6D4 = sub_00D9A890(a, 9, b, c);
    }
}
