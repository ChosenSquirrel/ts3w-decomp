// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DC64A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x8BB8821Bu, b)) {
        *(unsigned*)0x11EF40C = sub_00D9A890(a, 14, b, c);
        *(unsigned*)0x11EF410 = sub_00D9A890(a, 47, b, c);
        *(unsigned*)0x11EF414 = sub_00D9A890(a, 81, b, c);
        *(unsigned*)0x11EF418 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF414 + 8));
        *(unsigned*)0x11EF41C = sub_00D9A890(a, 94, b, c);
        *(unsigned*)0x11EF420 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF41C + 8));
    }
}
