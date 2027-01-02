// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E08CB0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA0D31C1Au, b)) {
        *(unsigned*)0x11F1570 = sub_00D9A890(a, 1, b, c);
        *(unsigned*)0x11F1574 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F1578 = sub_00D9A890(a, 13, b, c);
    }
}
