// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DDCAD0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x4AD92Au, b)) {
        *(unsigned*)0x11F074C = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11F0750 = sub_00D9A890(a, 9, b, c);
        *(unsigned*)0x11F0754 = sub_00D9A890(a, 15, b, c);
        *(unsigned*)0x11F0758 = sub_00D9A890(a, 21, b, c);
    }
}
