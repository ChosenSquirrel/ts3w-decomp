// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB40A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xDC9960B0u, b)) {
        *(unsigned*)0x11EEE70 = sub_00D9A890(a, 41, b, c);
        *(unsigned*)0x11EEE74 = sub_00D9A890(a, 33, b, c);
        *(unsigned*)0x11EEE78 = sub_00D9A890(a, 49, b, c);
        *(unsigned*)0x11EEE7C = sub_00D9A890(a, 57, b, c);
    }
}
