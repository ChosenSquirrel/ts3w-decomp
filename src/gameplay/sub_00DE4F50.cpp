// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE4F50(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x56BF208Au, b)) {
        *(unsigned*)0x11F0F50 = sub_00D9A890(a, 6, b, c);
        *(unsigned*)0x11F0F54 = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11F0F58 = sub_00D9A890(a, 42, b, c);
        *(unsigned*)0x11F0F5C = sub_00D9A890(a, 49, b, c);
    }
}
