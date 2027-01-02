// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E15910(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF5B22F9Au, b)) {
        *(unsigned*)0x11F1A1C = sub_00D9A890(a, 33, b, c);
        *(unsigned*)0x11F1A20 = sub_00D9A890(a, 18, b, c);
    }
}
