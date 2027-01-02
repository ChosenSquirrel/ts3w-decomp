// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E18430(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x536C6858u, b)) {
        *(unsigned*)0x11F1888 = sub_00D9A890(a, 46, b, c);
        *(unsigned*)0x11F188C = sub_00D9A890(a, 54, b, c);
        *(unsigned*)0x11F1890 = sub_00D9A890(a, 60, b, c);
        *(unsigned*)0x11F1894 = sub_00D9A890(a, 144, b, c);
        *(unsigned*)0x11F1898 = sub_00D9A890(a, 182, b, c);
        *(unsigned*)0x11F189C = sub_00D9A890(a, 208, b, c);
        *(unsigned*)0x11F18A0 = sub_00D89EB0(a, b, 227, c);
        *(unsigned*)0x11F18A4 = sub_00D89EB0(a, b, 232, c);
        *(unsigned*)0x11F18A8 = sub_00D89EB0(a, b, 237, c);
        *(unsigned*)0x11F18AC = sub_00D9A890(a, 245, b, c);
        *(unsigned*)0x11F18B0 = sub_00D9A890(a, 200, b, c);
        *(unsigned*)0x11F18B4 = sub_00D9A890(a, 133, b, c);
    }
}
