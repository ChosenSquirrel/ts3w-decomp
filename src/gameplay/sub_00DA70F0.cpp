// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA70F0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xFA768387u, b)) {
        *(unsigned*)0x11EE614 = sub_00D9A890(a, 16, b, c);
        *(unsigned*)0x11EE618 = sub_00D9A890(a, 33, b, c);
        *(unsigned*)0x11EE61C = sub_00D9A890(a, 39, b, c);
        *(unsigned*)0x11EE620 = sub_00D9A890(a, 26, b, c);
        *(unsigned*)0x11EE624 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EE628 = sub_00D9A890(a, 9, b, c);
    }
}
