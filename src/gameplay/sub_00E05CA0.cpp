// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E05CA0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xE15CAAEFu, b)) {
        *(unsigned*)0x11F170C = sub_00D89D90(a, b, 58);
        *(unsigned*)0x11F1710 = sub_00D9A890(a, 65, b, c);
        *(unsigned*)0x11F1714 = sub_00D9A890(a, 70, b, c);
        *(unsigned*)0x11F1718 = sub_00D9A890(a, 75, b, c);
    }
}
