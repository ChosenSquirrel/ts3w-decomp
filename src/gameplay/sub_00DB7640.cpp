// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB7640(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xED352B5Bu, b)) {
        *(unsigned*)0x11EEC80 = sub_00D9A890(a, 71, b, c);
        *(unsigned*)0x11EEC84 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EEC80 + 8));
        *(unsigned*)0x11EEC88 = sub_00D9A890(a, 116, b, c);
        *(unsigned*)0x11EEC8C = sub_00D9A890(a, 152, b, c);
        *(unsigned*)0x11EEC90 = sub_00D9A890(a, 102, b, c);
        *(unsigned*)0x11EEC94 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EEC90 + 8));
        *(unsigned*)0x11EEC98 = sub_00D9A890(a, 86, b, c);
        *(unsigned*)0x11EEC9C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EEC98 + 8));
        *(unsigned*)0x11EECA0 = sub_00D89D90(a, b, 52);
        *(unsigned*)0x11EECA4 = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11EECA8 = sub_00D89D90(a, b, 25);
        *(unsigned*)0x11EECAC = sub_00D89D90(a, b, 30);
        *(unsigned*)0x11EECB0 = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11EECB4 = sub_00D89D90(a, b, 5);
        *(unsigned*)0x11EECB8 = sub_00D89D90(a, b, 10);
        *(unsigned*)0x11EECBC = sub_00D9A890(a, 15, b, c);
    }
}
