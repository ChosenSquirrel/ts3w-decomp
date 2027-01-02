// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DA3200(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xE8D8B734u, b)) {
        *(unsigned*)0x11EE7C8 = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11EE7CC = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE7C8 + 8));
        *(unsigned*)0x11EE7D0 = sub_00D9A890(a, 10, b, c);
        *(unsigned*)0x11EE7D4 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE7D0 + 8));
    }
}
