// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2F3D0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x7F9B4476u, b)) {
        *(unsigned*)0x11F2610 = sub_00D9A890(a, 68, b, c);
        *(unsigned*)0x11F2614 = sub_00D9A890(a, 15, b, c);
        *(unsigned*)0x11F2618 = sub_00D9A890(a, 56, b, c);
        *(unsigned*)0x11F261C = sub_00D9A890(a, 28, b, c);
        *(unsigned*)0x11F2620 = sub_00D9A890(a, 41, b, c);
    }
}
