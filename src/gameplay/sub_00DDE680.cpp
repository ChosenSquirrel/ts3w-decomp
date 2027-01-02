// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DDE680(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xDF43AE00u, b)) {
        *(unsigned*)0x11F0650 = sub_00D9A890(a, 28, b, c);
        *(unsigned*)0x11F0654 = sub_00D9A890(a, 67, b, c);
        *(unsigned*)0x11F0658 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0654 + 8));
        *(unsigned*)0x11F065C = sub_00D9A890(a, 130, b, c);
        *(unsigned*)0x11F0660 = sub_00D9A890(a, 155, b, c);
        *(unsigned*)0x11F0664 = sub_00D9A890(a, 192, b, c);
        *(unsigned*)0x11F0668 = sub_00D9A890(a, 114, b, c);
        *(unsigned*)0x11F066C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0668 + 8));
        *(unsigned*)0x11F0670 = sub_00D9A890(a, 98, b, c);
        *(unsigned*)0x11F0674 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0670 + 8));
        *(unsigned*)0x11F0678 = sub_00D9A890(a, 82, b, c);
        *(unsigned*)0x11F067C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0678 + 8));
        *(unsigned*)0x11F0680 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11F0684 = sub_00D9A890(a, 9, b, c);
    }
}
