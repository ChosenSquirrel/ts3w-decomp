// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DBE160(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x3B1028A6u, b)) {
        *(unsigned*)0x11EF980 = sub_00D89EB0(a, b, 2, c);
        *(unsigned*)0x11EF984 = sub_00D9A890(a, 10, b, c);
        *(unsigned*)0x11EF988 = sub_00D89D90(a, b, 39);
        *(unsigned*)0x11EF98C = sub_00D89D90(a, b, 44);
        *(unsigned*)0x11EF990 = sub_00D9A890(a, 49, b, c);
        *(unsigned*)0x11EF994 = sub_00D89D90(a, b, 19);
        *(unsigned*)0x11EF998 = sub_00D89D90(a, b, 24);
        *(unsigned*)0x11EF99C = sub_00D9A890(a, 29, b, c);
    }
}
