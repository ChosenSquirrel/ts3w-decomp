// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00D9F7E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA4939EE3u, b)) {
        *(unsigned*)0x11EE9D0 = sub_00D9A890(a, 32, b, c);
        *(unsigned*)0x11EE9D4 = sub_00D9A890(a, 83, b, c);
        *(unsigned*)0x11EE9D8 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE9D4 + 8));
        *(unsigned*)0x11EE9DC = sub_00D89D90(a, b, 69);
        *(unsigned*)0x11EE9E0 = sub_00D9A890(a, 74, b, c);
        *(unsigned*)0x11EE9E4 = sub_00D89D90(a, b, 42);
        *(unsigned*)0x11EE9E8 = sub_00D9A890(a, 47, b, c);
        *(unsigned*)0x11EE9EC = sub_00D89D90(a, b, 19);
        *(unsigned*)0x11EE9F0 = sub_00D9A890(a, 24, b, c);
        *(unsigned*)0x11EE9F4 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EE9F8 = sub_00D9A890(a, 9, b, c);
    }
}
