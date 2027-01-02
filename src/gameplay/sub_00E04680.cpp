// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E04680(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x8FCCF289u, b)) {
        *(unsigned*)0x11F17C0 = sub_00D9A890(a, 16, b, c);
        *(unsigned*)0x11F17C4 = sub_00D9A890(a, 33, b, c);
        *(unsigned*)0x11F17C8 = sub_00D9A890(a, 40, b, c);
    }
}
