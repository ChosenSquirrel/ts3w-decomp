// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89E50(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E10F30(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x1C741D7Fu, b)) {
        *(unsigned*)0x11F1C68 = sub_00D9A890(a, 9, b, c);
        *(unsigned*)0x11F1C6C = sub_00D9A890(a, 18, b, c);
        *(unsigned*)0x11F1C70 = sub_00D9A890(a, 33, b, c);
        *(unsigned*)0x11F1C74 = sub_00D89EB0(a, b, 25, c);
        *(unsigned*)0x11F1C78 = sub_00D89E50(a, b, 47, c);
        *(unsigned*)0x11F1C7C = sub_00D9A890(a, 52, b, c);
        *(unsigned*)0x11F1C80 = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11F1C84 = sub_00D89DE0(a, b, 62, c);
    }
}
