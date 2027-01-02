// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E1CBE0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF669D006u, b)) {
        *(unsigned*)0x11F2384 = sub_00D9A890(a, 11, b, c);
        *(unsigned*)0x11F2388 = sub_00D89D90(a, b, 34);
        *(unsigned*)0x11F238C = sub_00D9A890(a, 39, b, c);
        *(unsigned*)0x11F2390 = sub_00D9A890(a, 55, b, c);
        *(unsigned*)0x11F2394 = sub_00D9A890(a, 61, b, c);
        *(unsigned*)0x11F2398 = sub_00D9A890(a, 137, b, c);
        *(unsigned*)0x11F239C = sub_00D9A890(a, 172, b, c);
        *(unsigned*)0x11F23A0 = sub_00D9A890(a, 185, b, c);
        *(unsigned*)0x11F23A4 = sub_00D9A890(a, 195, b, c);
    }
}
