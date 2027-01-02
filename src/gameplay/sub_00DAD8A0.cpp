// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89E50(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DAD8A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x9D0614F8u, b)) {
        *(unsigned*)0x11EF210 = sub_00D89E50(a, b, 29, c);
        *(unsigned*)0x11EF214 = sub_00D9A890(a, 34, b, c);
        *(unsigned*)0x11EF218 = sub_00D9A890(a, 40, b, c);
        *(unsigned*)0x11EF21C = sub_00D89D90(a, b, 47);
        *(unsigned*)0x11EF220 = sub_00D9A890(a, 52, b, c);
        *(unsigned*)0x11EF224 = sub_00D89D90(a, b, 57);
        *(unsigned*)0x11EF228 = sub_00D9A890(a, 62, b, c);
        *(unsigned*)0x11EF22C = sub_00D89D90(a, b, 18);
        *(unsigned*)0x11EF230 = sub_00D9A890(a, 23, b, c);
        *(unsigned*)0x11EF234 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EF238 = sub_00D9A890(a, 9, b, c);
    }
}
