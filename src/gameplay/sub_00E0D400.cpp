// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E0D400(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xC1232E29u, b)) {
        *(unsigned*)0x11F182C = sub_00D9A890(a, 126, b, c);
        *(unsigned*)0x11F1830 = sub_00D9A890(a, 26, b, c);
    }
}
