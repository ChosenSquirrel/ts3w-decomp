// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DDD060(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xB1B96C01u, b)) {
        *(unsigned*)0x11F071C = sub_00D9A890(a, 50, b, c);
        *(unsigned*)0x11F0720 = sub_00D9A890(a, 44, b, c);
        *(unsigned*)0x11F0724 = sub_00D89D90(a, b, 8);
        *(unsigned*)0x11F0728 = sub_00D89DE0(a, b, 14, c);
        *(unsigned*)0x11F072C = sub_00D89D90(a, b, 19);
        *(unsigned*)0x11F0730 = sub_00D9A890(a, 24, b, c);
        *(unsigned*)0x11F0734 = sub_00D89D90(a, b, 29);
        *(unsigned*)0x11F0738 = sub_00D9A890(a, 34, b, c);
    }
}
