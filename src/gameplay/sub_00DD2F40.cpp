// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DD2F40(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x4C1A4D5Fu, b)) {
        *(unsigned*)0x11EFD94 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11EFD98 = sub_00D9A890(a, 16, b, c);
    }
}
