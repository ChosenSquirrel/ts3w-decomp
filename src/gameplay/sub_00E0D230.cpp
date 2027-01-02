// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E0D230(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x5F824F7Fu, b)) {
        *(unsigned*)0x11F1834 = sub_00D89DE0(a, b, 52, c);
        *(unsigned*)0x11F1838 = sub_00D9A890(a, 71, b, c);
        *(unsigned*)0x11F183C = sub_00D89DE0(a, b, 35, c);
    }
}
