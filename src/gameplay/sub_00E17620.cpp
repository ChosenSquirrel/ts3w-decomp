// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E17620(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xCBE3B7DCu, b)) {
        *(unsigned*)0x11F18F0 = sub_00D89EB0(a, b, 31, c);
        *(unsigned*)0x11F18F4 = sub_00D89EB0(a, b, 36, c);
    }
}
