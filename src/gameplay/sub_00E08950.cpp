// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89E50(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E08950(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x4BC86398u, b)) {
        *(unsigned*)0x11F157C = sub_00D89DE0(a, b, 28, c);
        *(unsigned*)0x11F1580 = sub_00D9A890(a, 34, b, c);
        *(unsigned*)0x11F1584 = sub_00D9A890(a, 5, b, c);
        *(unsigned*)0x11F1588 = sub_00D89E50(a, b, 10, c);
        *(unsigned*)0x11F158C = sub_00D9A890(a, 15, b, c);
        *(unsigned*)0x11F1590 = sub_00D89DE0(a, b, 47, c);
        *(unsigned*)0x11F1594 = sub_00D9A890(a, 52, b, c);
    }
}
