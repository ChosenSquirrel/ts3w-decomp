// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA0FA0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x15AE074u, b)) {
        *(unsigned*)0x11EE8E8 = sub_00D9A890(a, 42, b, c);
        *(unsigned*)0x11EE8EC = sub_00D9A890(a, 54, b, c);
        *(unsigned*)0x11EE8F0 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE8EC + 8));
        *(unsigned*)0x11EE8F4 = sub_00D9A890(a, 59, b, c);
        *(unsigned*)0x11EE8F8 = sub_00D89D90(a, b, 13);
        *(unsigned*)0x11EE8FC = sub_00D9A890(a, 18, b, c);
    }
}
