// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE9750(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x30EEE3C6u, b)) {
        *(unsigned*)0x11F0B58 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F0B5C = sub_00D9A890(a, 18, b, c);
        *(unsigned*)0x11F0B60 = sub_00D9A890(a, 29, b, c);
    }
}
