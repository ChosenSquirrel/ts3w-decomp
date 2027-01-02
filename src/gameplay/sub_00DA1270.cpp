// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DA1270(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xBF8FDF10u, b)) {
        *(unsigned*)0x11EE88C = sub_00D9A890(a, 1, b, c);
        *(unsigned*)0x11EE890 = sub_00D9A890(a, 6, b, c);
        *(unsigned*)0x11EE894 = sub_00D9A890(a, 60, b, c);
        *(unsigned*)0x11EE898 = sub_00D9A890(a, 81, b, c);
        *(unsigned*)0x11EE89C = sub_00D9A890(a, 117, b, c);
        *(unsigned*)0x11EE8A0 = sub_00D9A890(a, 21, b, c);
        *(unsigned*)0x11EE8A4 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE8A0 + 8));
    }
}
