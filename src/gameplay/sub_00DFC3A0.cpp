// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EA0(unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DFC3A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA7B7B60Cu, b)) {
        *(unsigned*)0x11F0F94 = sub_00D89EA0(b);
        *(unsigned*)0x11F0F98 = sub_00D9A890(a, 1, b, c);
        *(unsigned*)0x11F0F9C = sub_00D89DE0(a, b, 41, c);
        *(unsigned*)0x11F0FA0 = sub_00D89DE0(a, b, 65, c);
        *(unsigned*)0x11F0FA4 = sub_00D9A890(a, 78, b, c);
        *(unsigned*)0x11F0FA8 = sub_00D9A890(a, 51, b, c);
    }
}
