// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EA0(unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA16D0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x82A8118Eu, b)) {
        *(unsigned*)0x11EE8A8 = sub_00D89EA0(b);
        *(unsigned*)0x11EE8AC = sub_00D9A890(a, 4, b, c);
        *(unsigned*)0x11EE8B0 = sub_00D89EB0(a, b, 144, c);
        *(unsigned*)0x11EE8B4 = sub_00D89D90(a, b, 238);
        *(unsigned*)0x11EE8B8 = sub_00D9A890(a, 243, b, c);
        *(unsigned*)0x11EE8BC = sub_00D9A890(a, 202, b, c);
        *(unsigned*)0x11EE8C0 = sub_00D9A890(a, 207, b, c);
        *(unsigned*)0x11EE8C4 = sub_00D9A890(a, 60, b, c);
        *(unsigned*)0x11EE8C8 = sub_00D9A890(a, 78, b, c);
        *(unsigned*)0x11EE8CC = sub_00D9A890(a, 113, b, c);
        *(unsigned*)0x11EE8D0 = sub_00D89D90(a, b, 124);
        *(unsigned*)0x11EE8D4 = sub_00D9A890(a, 129, b, c);
        *(unsigned*)0x11EE8D8 = sub_00D89D90(a, b, 15);
        *(unsigned*)0x11EE8DC = sub_00D9A890(a, 20, b, c);
        *(unsigned*)0x11EE8E0 = sub_00D89D90(a, b, 252);
        *(unsigned*)0x11EE8E4 = sub_00D9A890(a, 257, b, c);
    }
}
