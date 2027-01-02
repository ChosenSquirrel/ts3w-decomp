// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE69A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x10966215u, b)) {
        *(unsigned*)0x11F0DB4 = sub_00D89DE0(a, b, 3, c);
        *(unsigned*)0x11F0DB8 = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11F0DBC = sub_00D9A890(a, 63, b, c);
        *(unsigned*)0x11F0DC0 = sub_00D9A890(a, 91, b, c);
    }
}
