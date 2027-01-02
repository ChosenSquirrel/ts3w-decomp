// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DFBF00(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xFB38EF19u, b)) {
        *(unsigned*)0x11F0FC4 = sub_00D9A890(a, 15, b, c);
        *(unsigned*)0x11F0FC8 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0FC4 + 8));
    }
}
