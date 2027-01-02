// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DDE3A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x6C23D428u, b)) {
        *(unsigned*)0x11F0688 = sub_00D89EB0(a, b, 2, c);
        *(unsigned*)0x11F068C = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F0690 = sub_00D89D90(a, b, 17);
        *(unsigned*)0x11F0694 = sub_00D9A890(a, 25, b, c);
        *(unsigned*)0x11F0698 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0694 + 8));
        *(unsigned*)0x11F069C = sub_00D9A890(a, 31, b, c);
        *(unsigned*)0x11F06A0 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F069C + 8));
        *(unsigned*)0x11F06A4 = sub_00D9A890(a, 37, b, c);
    }
}
