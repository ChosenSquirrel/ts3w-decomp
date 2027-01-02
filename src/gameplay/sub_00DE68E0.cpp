// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DE68E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x8FEDA35Bu, b)) {
        *(unsigned*)0x11F0DD0 = sub_00D9A890(a, 10, b, c);
        *(unsigned*)0x11F0DD4 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0DD0 + 8));
        *(unsigned*)0x11F0DD8 = sub_00D9A890(a, 21, b, c);
    }
}
