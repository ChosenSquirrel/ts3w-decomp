// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E0F600(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x77D43A82u, b)) {
        *(unsigned*)0x11F1DC0 = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11F1DC4 = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11F1DC8 = sub_00D9A890(a, 15, b, c);
        *(unsigned*)0x11F1DCC = sub_00D9A890(a, 20, b, c);
        *(unsigned*)0x11F1DD0 = sub_00D9A890(a, 26, b, c);
        *(unsigned*)0x11F1DD4 = sub_00D9A890(a, 52, b, c);
        *(unsigned*)0x11F1DD8 = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11F1DDC = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11F1DE0 = sub_00D9A890(a, 40, b, c);
        *(unsigned*)0x11F1DE4 = sub_00D9A890(a, 45, b, c);
    }
}
