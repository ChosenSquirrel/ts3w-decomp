// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DAE620(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x63EF14E6u, b)) {
        *(unsigned*)0x11EF194 = sub_00D9A890(a, 20, b, c);
        *(unsigned*)0x11EF198 = sub_00D9A890(a, 85, b, c);
        *(unsigned*)0x11EF19C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF198 + 8));
        *(unsigned*)0x11EF1A0 = sub_00D9A890(a, 41, b, c);
    }
}
