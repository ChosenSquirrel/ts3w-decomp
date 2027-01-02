// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DCF290(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xE655B0F3u, b)) {
        *(unsigned*)0x11EFFB0 = sub_00D9A890(a, 18, b, c);
        *(unsigned*)0x11EFFB4 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EFFB8 = sub_00D9A890(a, 9, b, c);
    }
}
