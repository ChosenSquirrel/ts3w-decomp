// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E04630(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xFCAE3E25u, b)) {
        *(unsigned*)0x11F17CC = sub_00D9A890(a, 1, b, c);
        *(unsigned*)0x11F17D0 = sub_00D9A890(a, 6, b, c);
    }
}
