// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EA0(unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE75F0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x81F8F71Cu, b)) {
        *(unsigned*)0x11F0C38 = sub_00D89EA0(b);
        *(unsigned*)0x11F0C3C = sub_00D9A890(a, 18, b, c);
        *(unsigned*)0x11F0C40 = sub_00D9A890(a, 29, b, c);
        *(unsigned*)0x11F0C44 = sub_00D9A890(a, 42, b, c);
        *(unsigned*)0x11F0C48 = sub_00D9A890(a, 259, b, c);
        *(unsigned*)0x11F0C4C = sub_00D9A890(a, 206, b, c);
        *(unsigned*)0x11F0C50 = sub_00D89DE0(a, b, 214, c);
        *(unsigned*)0x11F0C54 = sub_00D9A890(a, 244, b, c);
        *(unsigned*)0x11F0C58 = sub_00D9A890(a, 227, b, c);
        *(unsigned*)0x11F0C5C = sub_00D9A890(a, 90, b, c);
        *(unsigned*)0x11F0C60 = sub_00D9A890(a, 96, b, c);
        *(unsigned*)0x11F0C64 = sub_00D89DE0(a, b, 113, c);
        *(unsigned*)0x11F0C68 = sub_00D9A890(a, 122, b, c);
        *(unsigned*)0x11F0C6C = sub_00D9A890(a, 141, b, c);
        *(unsigned*)0x11F0C70 = sub_00D9A890(a, 190, b, c);
    }
}
