// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DF87F0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x2DF53106u, b)) {
        *(unsigned*)0x11F1138 = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11F113C = sub_00D9A890(a, 13, b, c);
        *(unsigned*)0x11F1140 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F113C + 8));
        *(unsigned*)0x11F1144 = sub_00D9A890(a, 24, b, c);
    }
}
