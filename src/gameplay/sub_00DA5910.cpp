// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DA5910(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xECDEB3B7u, b)) {
        *(unsigned*)0x11EE6C8 = sub_00D9A890(a, 10, b, c);
        *(unsigned*)0x11EE6CC = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE6C8 + 8));
        *(unsigned*)0x11EE6D0 = sub_00D9A890(a, 48, b, c);
    }
}
