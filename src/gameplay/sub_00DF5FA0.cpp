// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DF5FA0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x2C89DBAAu, b)) {
        *(unsigned*)0x11F14EC = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F14F0 = sub_00D9A890(a, 13, b, c);
        *(unsigned*)0x11F14F4 = sub_00D9A890(a, 24, b, c);
        *(unsigned*)0x11F14F8 = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11F14FC = sub_00D9A890(a, 46, b, c);
        *(unsigned*)0x11F1500 = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11F1504 = sub_00D9A890(a, 68, b, c);
        *(unsigned*)0x11F1508 = sub_00D9A890(a, 79, b, c);
    }
}
