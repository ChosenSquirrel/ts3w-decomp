// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DE9160(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x7F27FFA7u, b)) {
        *(unsigned*)0x11F0B74 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F0B78 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0B74 + 8));
        *(unsigned*)0x11F0B7C = sub_00D9A890(a, 16, b, c);
    }
}
