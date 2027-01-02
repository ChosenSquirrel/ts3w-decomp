// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DF59D0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x96397F52u, b)) {
        *(unsigned*)0x11F150C = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11F1510 = sub_00D89DE0(a, b, 13, c);
        *(unsigned*)0x11F1514 = sub_00D9A890(a, 78, b, c);
        *(unsigned*)0x11F1518 = sub_00D9A890(a, 95, b, c);
        *(unsigned*)0x11F151C = sub_00D9A890(a, 29, b, c);
        *(unsigned*)0x11F1520 = sub_00D9A890(a, 36, b, c);
        *(unsigned*)0x11F1524 = sub_00D9A890(a, 50, b, c);
        *(unsigned*)0x11F1528 = sub_00D9A890(a, 57, b, c);
    }
}
