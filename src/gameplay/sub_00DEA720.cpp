// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DEA720(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x96A669D3u, b)) {
        *(unsigned*)0x11F0AF4 = sub_00D9A890(a, 9, b, c);
        *(unsigned*)0x11F0AF8 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0AF4 + 8));
        *(unsigned*)0x11F0AFC = sub_00D9A890(a, 20, b, c);
    }
}
