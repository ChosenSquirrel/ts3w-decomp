// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DDAC60(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x86C4BA1Au, b)) {
        *(unsigned*)0x11F084C = sub_00D9A890(a, 28, b, c);
        *(unsigned*)0x11F0850 = sub_00D9A890(a, 83, b, c);
        *(unsigned*)0x11F0854 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0850 + 8));
        *(unsigned*)0x11F0858 = sub_00D89D90(a, b, 66);
        *(unsigned*)0x11F085C = sub_00D9A890(a, 71, b, c);
        *(unsigned*)0x11F0860 = sub_00D89D90(a, b, 46);
        *(unsigned*)0x11F0864 = sub_00D9A890(a, 51, b, c);
        *(unsigned*)0x11F0868 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11F086C = sub_00D9A890(a, 9, b, c);
    }
}
