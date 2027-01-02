// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DABD50(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x28D8B56Au, b)) {
        *(unsigned*)0x11EF2D0 = sub_00D9A890(a, 16, b, c);
        *(unsigned*)0x11EF2D4 = sub_00D9A890(a, 86, b, c);
        *(unsigned*)0x11EF2D8 = sub_00D9A890(a, 63, b, c);
        *(unsigned*)0x11EF2DC = sub_00D9A890(a, 70, b, c);
        *(unsigned*)0x11EF2E0 = sub_00D9A890(a, 34, b, c);
        *(unsigned*)0x11EF2E4 = sub_00D9A890(a, 42, b, c);
        *(unsigned*)0x11EF2E8 = sub_00D9A890(a, 128, b, c);
        *(unsigned*)0x11EF2EC = sub_00D9A890(a, 113, b, c);
    }
}
