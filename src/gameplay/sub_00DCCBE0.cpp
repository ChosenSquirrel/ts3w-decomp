// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DCCBE0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x80095D01u, b)) {
        *(unsigned*)0x11F0118 = sub_00D9A890(a, 39, b, c);
        *(unsigned*)0x11F011C = sub_00D9A890(a, 20, b, c);
        *(unsigned*)0x11F0120 = sub_00D9A890(a, 25, b, c);
        *(unsigned*)0x11F0124 = sub_00D89DE0(a, b, 30, c);
        *(unsigned*)0x11F0128 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11F012C = sub_00D9A890(a, 9, b, c);
    }
}
