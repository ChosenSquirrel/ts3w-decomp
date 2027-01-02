// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89E50(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DCACE0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xFE1A60AFu, b)) {
        *(unsigned*)0x11F0274 = sub_00D89E50(a, b, 2, c);
        *(unsigned*)0x11F0278 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F027C = sub_00D9A890(a, 12, b, c);
    }
}
