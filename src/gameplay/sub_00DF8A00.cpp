// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DF8A00(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x8F057941u, b)) {
        *(unsigned*)0x11F111C = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11F1120 = sub_00D9A890(a, 21, b, c);
        *(unsigned*)0x11F1124 = sub_00D9A890(a, 91, b, c);
        *(unsigned*)0x11F1128 = sub_00D9A890(a, 74, b, c);
        *(unsigned*)0x11F112C = sub_00D9A890(a, 79, b, c);
        *(unsigned*)0x11F1130 = sub_00D9A890(a, 44, b, c);
        *(unsigned*)0x11F1134 = sub_00D9A890(a, 49, b, c);
    }
}
