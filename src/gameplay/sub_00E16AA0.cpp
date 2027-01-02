// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E16AA0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xAB0CAB02u, b)) {
        *(unsigned*)0x11F1960 = sub_00D9A890(a, 4, b, c);
        *(unsigned*)0x11F1964 = sub_00D9A890(a, 251, b, c);
        *(unsigned*)0x11F1968 = sub_00D9A890(a, 267, b, c);
        *(unsigned*)0x11F196C = sub_00D9A890(a, 274, b, c);
        *(unsigned*)0x11F1970 = sub_00D9A890(a, 282, b, c);
        *(unsigned*)0x11F1974 = sub_00D9A890(a, 290, b, c);
        *(unsigned*)0x11F1978 = sub_00D89DE0(a, b, 299, c);
        *(unsigned*)0x11F197C = sub_00D89D90(a, b, 309);
        *(unsigned*)0x11F1980 = sub_00D89DE0(a, b, 324, c);
        *(unsigned*)0x11F1984 = sub_00D89D90(a, b, 333);
        *(unsigned*)0x11F1988 = sub_00D89DE0(a, b, 348, c);
        *(unsigned*)0x11F198C = sub_00D9A890(a, 356, b, c);
        *(unsigned*)0x11F1990 = sub_00D9A890(a, 361, b, c);
        *(unsigned*)0x11F1994 = sub_00D9A890(a, 174, b, c);
        *(unsigned*)0x11F1998 = sub_00D9A890(a, 202, b, c);
        *(unsigned*)0x11F199C = sub_00D89D90(a, b, 207);
        *(unsigned*)0x11F19A0 = sub_00D89DE0(a, b, 213, c);
        *(unsigned*)0x11F19A4 = sub_00D89DE0(a, b, 223, c);
        *(unsigned*)0x11F19A8 = sub_00D89DE0(a, b, 232, c);
        *(unsigned*)0x11F19AC = sub_00D9A890(a, 239, b, c);
        *(unsigned*)0x11F19B0 = sub_00D9A890(a, 244, b, c);
        *(unsigned*)0x11F19B4 = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11F19B8 = sub_00D9A890(a, 152, b, c);
        *(unsigned*)0x11F19BC = sub_00D9A890(a, 28, b, c);
        *(unsigned*)0x11F19C0 = sub_00D9A890(a, 103, b, c);
        *(unsigned*)0x11F19C4 = sub_00D89D90(a, b, 108);
        *(unsigned*)0x11F19C8 = sub_00D89DE0(a, b, 114, c);
        *(unsigned*)0x11F19CC = sub_00D89DE0(a, b, 124, c);
        *(unsigned*)0x11F19D0 = sub_00D89DE0(a, b, 133, c);
        *(unsigned*)0x11F19D4 = sub_00D9A890(a, 140, b, c);
        *(unsigned*)0x11F19D8 = sub_00D9A890(a, 145, b, c);
    }
}
