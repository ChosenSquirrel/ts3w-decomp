// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DDB9C0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x90DB0470u, b)) {
        *(unsigned*)0x11F07B4 = sub_00D89EB0(a, b, 1, c);
        *(unsigned*)0x11F07B8 = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11F07BC = sub_00D89EB0(a, b, 13, c);
        *(unsigned*)0x11F07C0 = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11F07C4 = sub_00D9A890(a, 52, b, c);
        *(unsigned*)0x11F07C8 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F07C4 + 8));
        *(unsigned*)0x11F07CC = sub_00D9A890(a, 69, b, c);
        *(unsigned*)0x11F07D0 = sub_00D89EB0(a, b, 74, c);
        *(unsigned*)0x11F07D4 = sub_00D9A890(a, 86, b, c);
        *(unsigned*)0x11F07D8 = sub_00D89DE0(a, b, 91, c);
        *(unsigned*)0x11F07DC = sub_00D9A890(a, 96, b, c);
        *(unsigned*)0x11F07E0 = sub_00D89EB0(a, b, 27, c);
        *(unsigned*)0x11F07E4 = sub_00D9A890(a, 33, b, c);
        *(unsigned*)0x11F07E8 = sub_00D89DE0(a, b, 38, c);
        *(unsigned*)0x11F07EC = sub_00D9A890(a, 104, b, c);
    }
}
