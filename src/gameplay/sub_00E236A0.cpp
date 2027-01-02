// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E236A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x19238399u, b)) {
        *(unsigned*)0x11F2024 = sub_00D9A890(a, 115, b, c);
        *(unsigned*)0x11F2028 = sub_00D9A890(a, 142, b, c);
        *(unsigned*)0x11F202C = sub_00D89EB0(a, b, 25, c);
        *(unsigned*)0x11F2030 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11F2034 = sub_00D9A890(a, 9, b, c);
    }
}
