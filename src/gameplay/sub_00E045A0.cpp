// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E045A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x937A9423u, b)) {
        *(unsigned*)0x11F17D4 = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11F17D8 = sub_00D9A890(a, 11, b, c);
        *(unsigned*)0x11F17DC = sub_00D9A890(a, 33, b, c);
        *(unsigned*)0x11F17E0 = sub_00D9A890(a, 46, b, c);
        *(unsigned*)0x11F17E4 = sub_00D9A890(a, 79, b, c);
        *(unsigned*)0x11F17E8 = sub_00D9A890(a, 93, b, c);
    }
}
