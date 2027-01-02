// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA4CA0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x14F4B2CEu, b)) {
        *(unsigned*)0x11EE714 = sub_00D9A890(a, 29, b, c);
        *(unsigned*)0x11EE718 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE714 + 8));
        *(unsigned*)0x11EE71C = sub_00D89D90(a, b, 46);
        *(unsigned*)0x11EE720 = sub_00D9A890(a, 51, b, c);
        *(unsigned*)0x11EE724 = sub_00D9A890(a, 56, b, c);
        *(unsigned*)0x11EE728 = sub_00D9A890(a, 39, b, c);
        *(unsigned*)0x11EE72C = sub_00D9A890(a, 66, b, c);
        *(unsigned*)0x11EE730 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE72C + 8));
        *(unsigned*)0x11EE734 = sub_00D9A890(a, 72, b, c);
        *(unsigned*)0x11EE738 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE734 + 8));
        *(unsigned*)0x11EE73C = sub_00D89D90(a, b, 10);
        *(unsigned*)0x11EE740 = sub_00D9A890(a, 15, b, c);
        *(unsigned*)0x11EE744 = sub_00D9A890(a, 20, b, c);
    }
}
