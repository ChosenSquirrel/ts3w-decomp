// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E16560(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xC381E717u, b)) {
        *(unsigned*)0x11F19E4 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F19E8 = sub_00D89DE0(a, b, 12, c);
    }
}
