// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DE19E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x72262576u, b)) {
        *(unsigned*)0x11F04FC = sub_00D89D90(a, b, 28);
        *(unsigned*)0x11F0500 = sub_00D89D90(a, b, 33);
        *(unsigned*)0x11F0504 = sub_00D9A890(a, 38, b, c);
        *(unsigned*)0x11F0508 = sub_00D89D90(a, b, 57);
        *(unsigned*)0x11F050C = sub_00D89D90(a, b, 62);
        *(unsigned*)0x11F0510 = sub_00D9A890(a, 67, b, c);
        *(unsigned*)0x11F0514 = sub_00D9A890(a, 106, b, c);
        *(unsigned*)0x11F0518 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0514 + 8));
        *(unsigned*)0x11F051C = sub_00D89D90(a, b, 81);
        *(unsigned*)0x11F0520 = sub_00D9A890(a, 86, b, c);
        *(unsigned*)0x11F0524 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11F0528 = sub_00D9A890(a, 9, b, c);
    }
}
