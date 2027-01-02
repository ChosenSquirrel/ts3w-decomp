// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2E170(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x6E40A72Fu, b)) {
        *(unsigned*)0x11F2704 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F2708 = sub_00D9A890(a, 14, b, c);
        *(unsigned*)0x11F270C = sub_00D89EB0(a, b, 21, c);
        *(unsigned*)0x11F2710 = sub_00D9A890(a, 26, b, c);
    }
}
