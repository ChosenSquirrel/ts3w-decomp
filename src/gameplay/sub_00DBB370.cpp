// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DBB370(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD2DB428Cu, b)) {
        *(unsigned*)0x11EFB00 = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11EFB04 = sub_00D9A890(a, 11, b, c);
    }
}
