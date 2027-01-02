// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EA0(unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC0870(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x9EF4AF10u, b)) {
        *(unsigned*)0x11EF6F8 = sub_00D89EA0(b);
        *(unsigned*)0x11EF6FC = sub_00D9A890(a, 36, b, c);
        *(unsigned*)0x11EF700 = sub_00D9A890(a, 70, b, c);
        *(unsigned*)0x11EF704 = sub_00D9A890(a, 122, b, c);
        *(unsigned*)0x11EF708 = sub_00D9A890(a, 146, b, c);
        *(unsigned*)0x11EF70C = sub_00D9A890(a, 258, b, c);
        *(unsigned*)0x11EF710 = sub_00D9A890(a, 169, b, c);
        *(unsigned*)0x11EF714 = sub_00D89DE0(a, b, 176, c);
        *(unsigned*)0x11EF718 = sub_00D89DE0(a, b, 199, c);
        *(unsigned*)0x11EF71C = sub_00D89DE0(a, b, 222, c);
        *(unsigned*)0x11EF720 = sub_00D89DE0(a, b, 230, c);
        *(unsigned*)0x11EF724 = sub_00D9A890(a, 238, b, c);
        *(unsigned*)0x11EF728 = sub_00D89DE0(a, b, 207, c);
        *(unsigned*)0x11EF72C = sub_00D9A890(a, 215, b, c);
        *(unsigned*)0x11EF730 = sub_00D89DE0(a, b, 184, c);
        *(unsigned*)0x11EF734 = sub_00D9A890(a, 192, b, c);
        *(unsigned*)0x11EF738 = sub_00D89D90(a, b, 92);
        *(unsigned*)0x11EF73C = sub_00D89D90(a, b, 97);
        *(unsigned*)0x11EF740 = sub_00D9A890(a, 102, b, c);
        *(unsigned*)0x11EF744 = sub_00D9A890(a, 107, b, c);
        *(unsigned*)0x11EF748 = sub_00D89D90(a, b, 77);
        *(unsigned*)0x11EF74C = sub_00D9A890(a, 82, b, c);
        *(unsigned*)0x11EF750 = sub_00D9A890(a, 47, b, c);
        *(unsigned*)0x11EF754 = sub_00D9A890(a, 54, b, c);
        *(unsigned*)0x11EF758 = sub_00D9A890(a, 61, b, c);
        *(unsigned*)0x11EF75C = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EF760 = sub_00D9A890(a, 9, b, c);
        *(unsigned*)0x11EF764 = sub_00D89D90(a, b, 266);
        *(unsigned*)0x11EF768 = sub_00D9A890(a, 271, b, c);
        *(unsigned*)0x11EF76C = sub_00D9A890(a, 277, b, c);
    }
}
