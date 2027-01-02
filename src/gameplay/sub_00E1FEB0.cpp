// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E1FEB0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x3E07CDCAu, b)) {
        *(unsigned*)0x11F21F0 = sub_00D9A890(a, 304, b, c);
        *(unsigned*)0x11F21F4 = sub_00D9A890(a, 213, b, c);
        *(unsigned*)0x11F21F8 = sub_00D89DE0(a, b, 144, c);
        *(unsigned*)0x11F21FC = sub_00D9A890(a, 165, b, c);
        *(unsigned*)0x11F2200 = sub_00D9A890(a, 32, b, c);
    }
}
