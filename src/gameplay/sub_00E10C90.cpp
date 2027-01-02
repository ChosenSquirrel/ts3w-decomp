// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E10C90(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x473C5C84u, b)) {
        *(unsigned*)0x11F1CC0 = sub_00D9A890(a, 30, b, c);
        *(unsigned*)0x11F1CC4 = sub_00D9A890(a, 194, b, c);
        *(unsigned*)0x11F1CC8 = sub_00D9A890(a, 135, b, c);
        *(unsigned*)0x11F1CCC = sub_00D9A890(a, 188, b, c);
        *(unsigned*)0x11F1CD0 = sub_00D9A890(a, 178, b, c);
        *(unsigned*)0x11F1CD4 = sub_00D9A890(a, 143, b, c);
        *(unsigned*)0x11F1CD8 = sub_00D89D90(a, b, 151);
        *(unsigned*)0x11F1CDC = sub_00D9A890(a, 156, b, c);
        *(unsigned*)0x11F1CE0 = sub_00D9A890(a, 113, b, c);
        *(unsigned*)0x11F1CE4 = sub_00D9A890(a, 127, b, c);
        *(unsigned*)0x11F1CE8 = sub_00D9A890(a, 62, b, c);
        *(unsigned*)0x11F1CEC = sub_00D9A890(a, 72, b, c);
        *(unsigned*)0x11F1CF0 = sub_00D9A890(a, 79, b, c);
        *(unsigned*)0x11F1CF4 = sub_00D9A890(a, 89, b, c);
        *(unsigned*)0x11F1CF8 = sub_00D89EB0(a, b, 207, c);
        *(unsigned*)0x11F1CFC = sub_00D89EB0(a, b, 212, c);
        *(unsigned*)0x11F1D00 = sub_00D89EB0(a, b, 217, c);
        *(unsigned*)0x11F1D04 = sub_00D9A890(a, 225, b, c);
        *(unsigned*)0x11F1D08 = sub_00D9A890(a, 48, b, c);
        *(unsigned*)0x11F1D0C = sub_00D89D90(a, b, 11);
        *(unsigned*)0x11F1D10 = sub_00D9A890(a, 16, b, c);
    }
}
