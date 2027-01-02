// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E3B000(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x8F4B2563u, b)) {
        *(unsigned*)0x11F2C58 = sub_00D9A890(a, 6, b, c);
        *(unsigned*)0x11F2C5C = sub_00D9A890(a, 21, b, c);
        *(unsigned*)0x11F2C60 = sub_00D89D90(a, b, 26);
        *(unsigned*)0x11F2C64 = sub_00D89DE0(a, b, 32, c);
        *(unsigned*)0x11F2C68 = sub_00D9A890(a, 43, b, c);
        *(unsigned*)0x11F2C6C = sub_00D9A890(a, 48, b, c);
    }
}
