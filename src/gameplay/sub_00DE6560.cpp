// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DE6560(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x8FEDA3EEu, b)) {
        *(unsigned*)0x11F0DDC = sub_00D9A890(a, 10, b, c);
        *(unsigned*)0x11F0DE0 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0DDC + 8));
        *(unsigned*)0x11F0DE4 = sub_00D9A890(a, 21, b, c);
    }
}
