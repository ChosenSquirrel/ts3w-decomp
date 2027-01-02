// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE1D50(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x2FBD4FD7u, b)) {
        *(unsigned*)0x11F04B8 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F04BC = sub_00D9A890(a, 10, b, c);
        *(unsigned*)0x11F04C0 = sub_00D9A890(a, 22, b, c);
        *(unsigned*)0x11F04C4 = sub_00D9A890(a, 27, b, c);
        *(unsigned*)0x11F04C8 = sub_00D9A890(a, 117, b, c);
        *(unsigned*)0x11F04CC = sub_00D9A890(a, 122, b, c);
        *(unsigned*)0x11F04D0 = sub_00D9A890(a, 130, b, c);
        *(unsigned*)0x11F04D4 = sub_00D9A890(a, 40, b, c);
        *(unsigned*)0x11F04D8 = sub_00D9A890(a, 52, b, c);
        *(unsigned*)0x11F04DC = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11F04E0 = sub_00D9A890(a, 69, b, c);
        *(unsigned*)0x11F04E4 = sub_00D9A890(a, 74, b, c);
        *(unsigned*)0x11F04E8 = sub_00D9A890(a, 79, b, c);
        *(unsigned*)0x11F04EC = sub_00D9A890(a, 84, b, c);
        *(unsigned*)0x11F04F0 = sub_00D9A890(a, 89, b, c);
        *(unsigned*)0x11F04F4 = sub_00D9A890(a, 99, b, c);
        *(unsigned*)0x11F04F8 = sub_00D9A890(a, 104, b, c);
    }
}
