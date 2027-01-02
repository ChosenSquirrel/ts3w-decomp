// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E040F0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xE9ED288Cu, b)) {
        *(unsigned*)0x11F1804 = sub_00D89EB0(a, b, 1, c);
        *(unsigned*)0x11F1808 = sub_00D9A890(a, 12, b, c);
    }
}
