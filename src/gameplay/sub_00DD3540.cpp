// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DD3540(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA434AD19u, b)) {
        *(unsigned*)0x11EFCC4 = sub_00D89D90(a, b, 15);
        *(unsigned*)0x11EFCC8 = sub_00D89D90(a, b, 20);
        *(unsigned*)0x11EFCCC = sub_00D9A890(a, 25, b, c);
        *(unsigned*)0x11EFCD0 = sub_00D9A890(a, 30, b, c);
        *(unsigned*)0x11EFCD4 = sub_00D89D90(a, b, 50);
        *(unsigned*)0x11EFCD8 = sub_00D89D90(a, b, 55);
        *(unsigned*)0x11EFCDC = sub_00D9A890(a, 60, b, c);
        *(unsigned*)0x11EFCE0 = sub_00D9A890(a, 65, b, c);
        *(unsigned*)0x11EFCE4 = sub_00D89D90(a, b, 85);
        *(unsigned*)0x11EFCE8 = sub_00D89D90(a, b, 90);
        *(unsigned*)0x11EFCEC = sub_00D9A890(a, 95, b, c);
        *(unsigned*)0x11EFCF0 = sub_00D9A890(a, 100, b, c);
        *(unsigned*)0x11EFCF4 = sub_00D9A890(a, 113, b, c);
    }
}
