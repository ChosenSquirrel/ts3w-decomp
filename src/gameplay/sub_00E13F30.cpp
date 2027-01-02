// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E13F30(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x69A69C4Eu, b)) {
        *(unsigned*)0x11F1AAC = sub_00D9A890(a, 4, b, c);
        *(unsigned*)0x11F1AB0 = sub_00D9A890(a, 18, b, c);
    }
}
