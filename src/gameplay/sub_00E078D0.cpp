// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E078D0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x3031B333u, b)) {
        *(unsigned*)0x11F1618 = sub_00D9A890(a, 1, b, c);
        *(unsigned*)0x11F161C = sub_00D9A890(a, 12, b, c);
        *(unsigned*)0x11F1620 = sub_00D9A890(a, 22, b, c);
    }
}
