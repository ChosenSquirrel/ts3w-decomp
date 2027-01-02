// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DCA7B0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF8861843u, b)) {
        *(unsigned*)0x11F03B0 = sub_00D9A890(a, 41, b, c);
        *(unsigned*)0x11F03B4 = sub_00D9A890(a, 59, b, c);
        *(unsigned*)0x11F03B8 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F03B4 + 8));
    }
}
