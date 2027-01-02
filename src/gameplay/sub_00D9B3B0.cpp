// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00D9B3B0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x9A3542BCu, b)) {
        *(unsigned*)0x11EEC10 = sub_00D9A890(a, 4, b, c);
        *(unsigned*)0x11EEC14 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EEC10 + 8));
        *(unsigned*)0x11EEC18 = sub_00D9A890(a, 9, b, c);
    }
}
