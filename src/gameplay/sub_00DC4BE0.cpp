// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC4BE0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xBB07587u, b)) {
        *(unsigned*)0x11EF4D4 = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11EF4D8 = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11EF4DC = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11EF4E0 = sub_00D9A890(a, 24, b, c);
    }
}
