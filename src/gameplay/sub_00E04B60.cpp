// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E04B60(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x4B88D2A3u, b)) {
        *(unsigned*)0x11F1768 = sub_00D9A890(a, 1, b, c);
        *(unsigned*)0x11F176C = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F1770 = sub_00D9A890(a, 12, b, c);
        *(unsigned*)0x11F1774 = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11F1778 = sub_00D9A890(a, 38, b, c);
        *(unsigned*)0x11F177C = sub_00D9A890(a, 55, b, c);
    }
}
