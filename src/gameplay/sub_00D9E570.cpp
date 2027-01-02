// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00D9E570(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x7F780BB8u, b)) {
        *(unsigned*)0x11EEA74 = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11EEA78 = sub_00D9A890(a, 13, b, c);
    }
}
