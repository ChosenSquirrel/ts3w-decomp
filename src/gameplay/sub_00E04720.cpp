// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E04720(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xC8BBB838u, b)) {
        *(unsigned*)0x11F17B4 = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11F17B8 = sub_00D9A890(a, 20, b, c);
    }
}
