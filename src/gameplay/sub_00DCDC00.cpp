// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89E50(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DCDC00(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xB4098960u, b)) {
        *(unsigned*)0x11F0080 = sub_00D89E50(a, b, 2, c);
        *(unsigned*)0x11F0084 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F0088 = sub_00D9A890(a, 13, b, c);
        *(unsigned*)0x11F008C = sub_00D89DE0(a, b, 33, c);
        *(unsigned*)0x11F0090 = sub_00D9A890(a, 38, b, c);
        *(unsigned*)0x11F0094 = sub_00D9A890(a, 43, b, c);
        *(unsigned*)0x11F0098 = sub_00D89EB0(a, b, 24, c);
    }
}
