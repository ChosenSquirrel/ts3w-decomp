// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E15C20(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xB64560A5u, b)) {
        *(unsigned*)0x11F1A10 = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11F1A14 = sub_00D9A890(a, 34, b, c);
    }
}
