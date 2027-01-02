// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DF7C20(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x52B2C3Bu, b)) {
        *(unsigned*)0x11F1178 = sub_00D9A890(a, 20, b, c);
        *(unsigned*)0x11F117C = sub_00D9A890(a, 63, b, c);
        *(unsigned*)0x11F1180 = sub_00D9A890(a, 74, b, c);
    }
}
