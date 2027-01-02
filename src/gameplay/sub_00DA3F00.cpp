// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA3F00(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x300E33AFu, b)) {
        *(unsigned*)0x11EE784 = sub_00D9A890(a, 106, b, c);
        *(unsigned*)0x11EE788 = sub_00D9A890(a, 65, b, c);
        *(unsigned*)0x11EE78C = sub_00D89EB0(a, b, 9, c);
    }
}
