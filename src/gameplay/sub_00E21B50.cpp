// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E21B50(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x2ACDCF0Bu, b)) {
        *(unsigned*)0x11F2100 = sub_00D9A890(a, 115, b, c);
        *(unsigned*)0x11F2104 = sub_00D89EB0(a, b, 25, c);
        *(unsigned*)0x11F2108 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11F210C = sub_00D9A890(a, 9, b, c);
    }
}
