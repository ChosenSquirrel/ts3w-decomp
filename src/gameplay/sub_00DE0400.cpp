// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE0400(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA87F9DDu, b)) {
        *(unsigned*)0x11F058C = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F0590 = sub_00D9A890(a, 12, b, c);
        *(unsigned*)0x11F0594 = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11F0598 = sub_00D9A890(a, 65, b, c);
        *(unsigned*)0x11F059C = sub_00D9A890(a, 70, b, c);
        *(unsigned*)0x11F05A0 = sub_00D9A890(a, 20, b, c);
        *(unsigned*)0x11F05A4 = sub_00D9A890(a, 35, b, c);
    }
}
