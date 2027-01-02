// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E070A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF2B89644u, b)) {
        *(unsigned*)0x11F1684 = sub_00D9A890(a, 38, b, c);
        *(unsigned*)0x11F1688 = sub_00D9A890(a, 12, b, c);
    }
}
