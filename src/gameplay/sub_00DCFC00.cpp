// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DCFC00(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xC80A17A4u, b)) {
        *(unsigned*)0x11EFF54 = sub_00D89D90(a, b, 2);
        *(unsigned*)0x11EFF58 = sub_00D9A890(a, 13, b, c);
        *(unsigned*)0x11EFF5C = sub_00D89D90(a, b, 19);
        *(unsigned*)0x11EFF60 = sub_00D9A890(a, 25, b, c);
        *(unsigned*)0x11EFF64 = sub_00D9A890(a, 30, b, c);
        *(unsigned*)0x11EFF68 = sub_00D89D90(a, b, 36);
        *(unsigned*)0x11EFF6C = sub_00D9A890(a, 42, b, c);
        *(unsigned*)0x11EFF70 = sub_00D9A890(a, 47, b, c);
        *(unsigned*)0x11EFF74 = sub_00D89D90(a, b, 53);
        *(unsigned*)0x11EFF78 = sub_00D9A890(a, 59, b, c);
    }
}
