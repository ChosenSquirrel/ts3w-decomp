// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00D9E720(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x93B72D66u, b)) {
        *(unsigned*)0x11EEA64 = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11EEA68 = sub_00D9A890(a, 11, b, c);
        *(unsigned*)0x11EEA6C = sub_00D9A890(a, 21, b, c);
        *(unsigned*)0x11EEA70 = sub_00D9A890(a, 28, b, c);
    }
}
