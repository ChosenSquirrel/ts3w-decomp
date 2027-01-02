// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DA1FB0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x3A7333AFu, b)) {
        *(unsigned*)0x11EE858 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11EE85C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE858 + 8));
        *(unsigned*)0x11EE860 = sub_00D9A890(a, 9, b, c);
    }
}
