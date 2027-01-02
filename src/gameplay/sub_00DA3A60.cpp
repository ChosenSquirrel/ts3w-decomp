// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DA3A60(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x5C89AEFCu, b)) {
        *(unsigned*)0x11EE79C = sub_00D9A890(a, 16, b, c);
        *(unsigned*)0x11EE7A0 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE79C + 8));
        *(unsigned*)0x11EE7A4 = sub_00D9A890(a, 68, b, c);
        *(unsigned*)0x11EE7A8 = sub_00D9A890(a, 52, b, c);
    }
}
