// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DAA680(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x5778AA25u, b)) {
        *(unsigned*)0x11EF374 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11EF378 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF374 + 8));
        *(unsigned*)0x11EF37C = sub_00D9A890(a, 51, b, c);
        *(unsigned*)0x11EF380 = sub_00D9A890(a, 29, b, c);
        *(unsigned*)0x11EF384 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF380 + 8));
    }
}
