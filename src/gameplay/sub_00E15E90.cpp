// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E15E90(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xAC69F133u, b)) {
        *(unsigned*)0x11F1A04 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F1A08 = sub_00D89D90(a, b, 71);
        *(unsigned*)0x11F1A0C = sub_00D9A890(a, 78, b, c);
    }
}
