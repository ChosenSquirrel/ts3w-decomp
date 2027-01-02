// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DF91D0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x3E715A17u, b)) {
        *(unsigned*)0x11F1100 = sub_00D9A890(a, 10, b, c);
        *(unsigned*)0x11F1104 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F1100 + 8));
        *(unsigned*)0x11F1108 = sub_00D9A890(a, 21, b, c);
    }
}
