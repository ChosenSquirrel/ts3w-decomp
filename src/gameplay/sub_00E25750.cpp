// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89E50(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E25750(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF8875EB3u, b)) {
        *(unsigned*)0x11F1F38 = sub_00D89DE0(a, b, 2, c);
        *(unsigned*)0x11F1F3C = sub_00D89E50(a, b, 8, c);
        *(unsigned*)0x11F1F40 = sub_00D9A890(a, 13, b, c);
        *(unsigned*)0x11F1F44 = sub_00D89EB0(a, b, 18, c);
        *(unsigned*)0x11F1F48 = sub_00D89DE0(a, b, 28, c);
        *(unsigned*)0x11F1F4C = sub_00D89E50(a, b, 34, c);
        *(unsigned*)0x11F1F50 = sub_00D9A890(a, 39, b, c);
        *(unsigned*)0x11F1F54 = sub_00D89EB0(a, b, 44, c);
        *(unsigned*)0x11F1F58 = sub_00D89DE0(a, b, 54, c);
        *(unsigned*)0x11F1F5C = sub_00D89E50(a, b, 60, c);
        *(unsigned*)0x11F1F60 = sub_00D9A890(a, 65, b, c);
        *(unsigned*)0x11F1F64 = sub_00D89EB0(a, b, 70, c);
        *(unsigned*)0x11F1F68 = sub_00D89DE0(a, b, 80, c);
        *(unsigned*)0x11F1F6C = sub_00D89E50(a, b, 86, c);
        *(unsigned*)0x11F1F70 = sub_00D9A890(a, 91, b, c);
        *(unsigned*)0x11F1F74 = sub_00D89EB0(a, b, 96, c);
    }
}
