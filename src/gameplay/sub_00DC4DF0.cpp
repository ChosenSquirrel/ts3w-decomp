// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC4DF0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xC112ED9Fu, b)) {
        *(unsigned*)0x11EF4CC = sub_00D9A890(a, 4, b, c);
        *(unsigned*)0x11EF4D0 = sub_00D9A890(a, 9, b, c);
    }
}
