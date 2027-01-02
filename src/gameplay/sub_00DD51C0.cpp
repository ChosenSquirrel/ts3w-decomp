// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DD51C0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x1BA2B5D4u, b)) {
        *(unsigned*)0x11EFC60 = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11EFC64 = sub_00D9A890(a, 26, b, c);
        *(unsigned*)0x11EFC68 = sub_00D9A890(a, 32, b, c);
        *(unsigned*)0x11EFC6C = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EFC70 = sub_00D9A890(a, 9, b, c);
    }
}
