// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E03DA0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xFBC75A46u, b)) {
        *(unsigned*)0x11F1818 = sub_00D9A890(a, 1, b, c);
        *(unsigned*)0x11F181C = sub_00D9A890(a, 7, b, c);
    }
}
