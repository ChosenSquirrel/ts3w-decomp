// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB3E90(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x58E7952u, b)) {
        *(unsigned*)0x11EEE80 = sub_00D9A890(a, 10, b, c);
        *(unsigned*)0x11EEE84 = sub_00D9A890(a, 15, b, c);
    }
}
