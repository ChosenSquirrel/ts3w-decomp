// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2ACD0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xBE33B01u, b)) {
        *(unsigned*)0x11F297C = sub_00D9A890(a, 18, b, c);
        *(unsigned*)0x11F2980 = sub_00D9A890(a, 38, b, c);
    }
}
