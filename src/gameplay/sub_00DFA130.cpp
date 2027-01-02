// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DFA130(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x1A4E31C0u, b)) {
        *(unsigned*)0x11F108C = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F1090 = sub_00D9A890(a, 13, b, c);
        *(unsigned*)0x11F1094 = sub_00D9A890(a, 24, b, c);
    }
}
