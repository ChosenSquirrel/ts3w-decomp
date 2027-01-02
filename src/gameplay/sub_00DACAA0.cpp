// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DACAA0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xCD912F04u, b)) {
        *(unsigned*)0x11EF29C = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11EF2A0 = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11EF2A4 = sub_00D9A890(a, 18, b, c);
    }
}
