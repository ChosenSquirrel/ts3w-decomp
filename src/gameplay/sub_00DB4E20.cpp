// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB4E20(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x3E97D535u, b)) {
        *(unsigned*)0x11EEE18 = sub_00D9A890(a, 16, b, c);
        *(unsigned*)0x11EEE1C = sub_00D9A890(a, 49, b, c);
        *(unsigned*)0x11EEE20 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EEE24 = sub_00D9A890(a, 9, b, c);
    }
}
