// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E05760(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x14174624u, b)) {
        *(unsigned*)0x11F1734 = sub_00D89EB0(a, b, 1, c);
        *(unsigned*)0x11F1738 = sub_00D89EB0(a, b, 6, c);
        *(unsigned*)0x11F173C = sub_00D89EB0(a, b, 17, c);
    }
}
