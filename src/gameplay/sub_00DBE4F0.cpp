// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DBE4F0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x33AE946Bu, b)) {
        *(unsigned*)0x11EF974 = sub_00D9A890(a, 1, b, c);
        *(unsigned*)0x11EF978 = sub_00D89EB0(a, b, 6, c);
    }
}
