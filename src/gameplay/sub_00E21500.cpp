// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E21500(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x746EFEB4u, b)) {
        *(unsigned*)0x11F2178 = sub_00D9A890(a, 138, b, c);
        *(unsigned*)0x11F217C = sub_00D9A890(a, 56, b, c);
    }
}
