// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EA0(unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DF5EE0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x4CF9EF7Fu, b)) {
        *(unsigned*)0x11F146C = sub_00D89EA0(b);
        *(unsigned*)0x11F1470 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F1474 = sub_00D89DE0(a, b, 9, c);
        *(unsigned*)0x11F1478 = sub_00D9A890(a, 20, b, c);
        *(unsigned*)0x11F147C = sub_00D9A890(a, 27, b, c);
        *(unsigned*)0x11F1480 = sub_00D89DE0(a, b, 32, c);
        *(unsigned*)0x11F1484 = sub_00D9A890(a, 61, b, c);
        *(unsigned*)0x11F1488 = sub_00D9A890(a, 48, b, c);
        *(unsigned*)0x11F148C = sub_00D9A890(a, 81, b, c);
    }
}
