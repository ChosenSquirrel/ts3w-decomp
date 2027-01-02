// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E23E60(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x455C7C79u, b)) {
        *(unsigned*)0x11F1FC8 = sub_00D9A890(a, 30, b, c);
        *(unsigned*)0x11F1FCC = sub_00D9A890(a, 37, b, c);
        *(unsigned*)0x11F1FD0 = sub_00D9A890(a, 99, b, c);
        *(unsigned*)0x11F1FD4 = sub_00D9A890(a, 144, b, c);
        *(unsigned*)0x11F1FD8 = sub_00D9A890(a, 151, b, c);
        *(unsigned*)0x11F1FDC = sub_00D9A890(a, 113, b, c);
        *(unsigned*)0x11F1FE0 = sub_00D9A890(a, 174, b, c);
        *(unsigned*)0x11F1FE4 = sub_00D9A890(a, 188, b, c);
        *(unsigned*)0x11F1FE8 = sub_00D89EB0(a, b, 268, c);
        *(unsigned*)0x11F1FEC = sub_00D9A890(a, 207, b, c);
        *(unsigned*)0x11F1FF0 = sub_00D9A890(a, 222, b, c);
        *(unsigned*)0x11F1FF4 = sub_00D9A890(a, 235, b, c);
        *(unsigned*)0x11F1FF8 = sub_00D9A890(a, 259, b, c);
        *(unsigned*)0x11F1FFC = sub_00D9A890(a, 45, b, c);
        *(unsigned*)0x11F2000 = sub_00D89D90(a, b, 50);
        *(unsigned*)0x11F2004 = sub_00D89DE0(a, b, 56, c);
        *(unsigned*)0x11F2008 = sub_00D89DE0(a, b, 67, c);
        *(unsigned*)0x11F200C = sub_00D89DE0(a, b, 78, c);
        *(unsigned*)0x11F2010 = sub_00D9A890(a, 86, b, c);
        *(unsigned*)0x11F2014 = sub_00D9A890(a, 91, b, c);
    }
}
