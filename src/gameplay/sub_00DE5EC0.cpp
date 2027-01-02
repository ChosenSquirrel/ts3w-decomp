// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DE5EC0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD1DCBA7Eu, b)) {
        *(unsigned*)0x11F0ED8 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F0EDC = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0ED8 + 8));
        *(unsigned*)0x11F0EE0 = sub_00D9A890(a, 18, b, c);
    }
}
