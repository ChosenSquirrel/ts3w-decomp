// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DA5150(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x5F62D1A7u, b)) {
        *(unsigned*)0x11EE708 = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11EE70C = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11EE710 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE70C + 8));
    }
}
