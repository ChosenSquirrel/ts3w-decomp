// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DB47E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x56B40E91u, b)) {
        *(unsigned*)0x11EEE4C = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11EEE50 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EEE4C + 8));
        *(unsigned*)0x11EEE54 = sub_00D9A890(a, 8, b, c);
    }
}
