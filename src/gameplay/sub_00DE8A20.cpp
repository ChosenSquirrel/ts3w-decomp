// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE8A20(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x7684904Eu, b)) {
        *(unsigned*)0x11F0B80 = sub_00D9A890(a, 1, b, c);
        *(unsigned*)0x11F0B84 = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11F0B88 = sub_00D9A890(a, 32, b, c);
        *(unsigned*)0x11F0B8C = sub_00D89EB0(a, b, 41, c);
        *(unsigned*)0x11F0B90 = sub_00D89EB0(a, b, 48, c);
        *(unsigned*)0x11F0B94 = sub_00D89EB0(a, b, 55, c);
        *(unsigned*)0x11F0B98 = sub_00D9A890(a, 60, b, c);
        *(unsigned*)0x11F0B9C = sub_00D89DE0(a, b, 77, c);
        *(unsigned*)0x11F0BA0 = sub_00D9A890(a, 88, b, c);
        *(unsigned*)0x11F0BA4 = sub_00D89EB0(a, b, 131, c);
        *(unsigned*)0x11F0BA8 = sub_00D89EB0(a, b, 138, c);
        *(unsigned*)0x11F0BAC = sub_00D89EB0(a, b, 145, c);
        *(unsigned*)0x11F0BB0 = sub_00D9A890(a, 150, b, c);
        *(unsigned*)0x11F0BB4 = sub_00D89DE0(a, b, 167, c);
        *(unsigned*)0x11F0BB8 = sub_00D9A890(a, 177, b, c);
    }
}
