// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89E50(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DAF1D0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x79A30625u, b)) {
        *(unsigned*)0x11EF120 = sub_00D89E50(a, b, 2, c);
        *(unsigned*)0x11EF124 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11EF128 = sub_00D89EB0(a, b, 24, c);
        *(unsigned*)0x11EF12C = sub_00D9A890(a, 30, b, c);
        *(unsigned*)0x11EF130 = sub_00D89DE0(a, b, 92, c);
        *(unsigned*)0x11EF134 = sub_00D89D90(a, b, 78);
        *(unsigned*)0x11EF138 = sub_00D9A890(a, 83, b, c);
        *(unsigned*)0x11EF13C = sub_00D9A890(a, 42, b, c);
        *(unsigned*)0x11EF140 = sub_00D89EB0(a, b, 66, c);
        *(unsigned*)0x11EF144 = sub_00D9A890(a, 50, b, c);
        *(unsigned*)0x11EF148 = sub_00D9A890(a, 55, b, c);
        *(unsigned*)0x11EF14C = sub_00D9A890(a, 15, b, c);
    }
}
