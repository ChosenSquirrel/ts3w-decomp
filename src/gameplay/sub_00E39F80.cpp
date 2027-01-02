// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E39F80(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x642E1CB4u, b)) {
        *(unsigned*)0x11F2CAC = sub_00D9A890(a, 26, b, c);
        *(unsigned*)0x11F2CB0 = sub_00D9A890(a, 15, b, c);
    }
}
