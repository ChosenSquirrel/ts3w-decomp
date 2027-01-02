// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00D9EBA0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x28445BC5u, b)) {
        *(unsigned*)0x11EEA28 = sub_00D89DE0(a, b, 54, c);
        *(unsigned*)0x11EEA2C = sub_00D89DE0(a, b, 46, c);
        *(unsigned*)0x11EEA30 = sub_00D89DE0(a, b, 63, c);
        *(unsigned*)0x11EEA34 = sub_00D89DE0(a, b, 87, c);
        *(unsigned*)0x11EEA38 = sub_00D89DE0(a, b, 72, c);
        *(unsigned*)0x11EEA3C = sub_00D89DE0(a, b, 95, c);
        *(unsigned*)0x11EEA40 = sub_00D89DE0(a, b, 80, c);
        *(unsigned*)0x11EEA44 = sub_00D89DE0(a, b, 103, c);
        *(unsigned*)0x11EEA48 = sub_00D89D90(a, b, 109);
        *(unsigned*)0x11EEA4C = sub_00D9A890(a, 114, b, c);
    }
}
