// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DDD110(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA5C91AB2u, b)) {
        *(unsigned*)0x11F06F8 = sub_00D9A890(a, 23, b, c);
        *(unsigned*)0x11F06FC = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F06F8 + 8));
        *(unsigned*)0x11F0700 = sub_00D9A890(a, 69, b, c);
        *(unsigned*)0x11F0704 = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11F0708 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0704 + 8));
        *(unsigned*)0x11F070C = sub_00D9A890(a, 41, b, c);
        *(unsigned*)0x11F0710 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F070C + 8));
        *(unsigned*)0x11F0714 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11F0718 = sub_00D9A890(a, 9, b, c);
    }
}
