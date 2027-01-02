// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DBF000(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD53F95D8u, b)) {
        *(unsigned*)0x11EF910 = sub_00D9A890(a, 11, b, c);
        *(unsigned*)0x11EF914 = sub_00D89EB0(a, b, 4, c);
    }
}
