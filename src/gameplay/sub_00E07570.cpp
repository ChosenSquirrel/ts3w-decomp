// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E07570(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x5E6D6AF8u, b)) {
        *(unsigned*)0x11F1628 = sub_00D9A890(a, 250, b, c);
        *(unsigned*)0x11F162C = sub_00D9A890(a, 120, b, c);
        *(unsigned*)0x11F1630 = sub_00D9A890(a, 136, b, c);
        *(unsigned*)0x11F1634 = sub_00D9A890(a, 230, b, c);
        *(unsigned*)0x11F1638 = sub_00D9A890(a, 185, b, c);
        *(unsigned*)0x11F163C = sub_00D9A890(a, 268, b, c);
        *(unsigned*)0x11F1640 = sub_00D9A890(a, 337, b, c);
        *(unsigned*)0x11F1644 = sub_00D9A890(a, 352, b, c);
        *(unsigned*)0x11F1648 = sub_00D9A890(a, 288, b, c);
        *(unsigned*)0x11F164C = sub_00D9A890(a, 295, b, c);
        *(unsigned*)0x11F1650 = sub_00D9A890(a, 312, b, c);
        *(unsigned*)0x11F1654 = sub_00D9A890(a, 319, b, c);
        *(unsigned*)0x11F1658 = sub_00D9A890(a, 325, b, c);
        *(unsigned*)0x11F165C = sub_00D9A890(a, 10, b, c);
        *(unsigned*)0x11F1660 = sub_00D9A890(a, 16, b, c);
        *(unsigned*)0x11F1664 = sub_00D9A890(a, 33, b, c);
        *(unsigned*)0x11F1668 = sub_00D9A890(a, 66, b, c);
        *(unsigned*)0x11F166C = sub_00D9A890(a, 75, b, c);
        *(unsigned*)0x11F1670 = sub_00D9A890(a, 41, b, c);
    }
}
