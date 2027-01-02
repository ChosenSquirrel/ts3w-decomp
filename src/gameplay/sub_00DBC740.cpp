// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DBC740(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x7A1FB571u, b)) {
        *(unsigned*)0x11EFA10 = sub_00D9A890(a, 47, b, c);
        *(unsigned*)0x11EFA14 = sub_00D9A890(a, 134, b, c);
        *(unsigned*)0x11EFA18 = sub_00D9A890(a, 146, b, c);
        *(unsigned*)0x11EFA1C = sub_00D89D90(a, b, 5);
        *(unsigned*)0x11EFA20 = sub_00D9A890(a, 10, b, c);
    }
}
