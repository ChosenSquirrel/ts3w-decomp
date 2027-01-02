// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E16410(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xC3397D39u, b)) {
        *(unsigned*)0x11F19EC = sub_00D89DE0(a, b, 8, c);
        *(unsigned*)0x11F19F0 = sub_00D9A890(a, 13, b, c);
    }
}
