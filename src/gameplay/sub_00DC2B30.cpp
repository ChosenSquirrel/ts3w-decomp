// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DC2B30(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA975065Cu, b)) {
        *(unsigned*)0x11EF5EC = sub_00D89D90(a, b, 10);
        *(unsigned*)0x11EF5F0 = sub_00D9A890(a, 15, b, c);
        *(unsigned*)0x11EF5F4 = sub_00D9A890(a, 20, b, c);
        *(unsigned*)0x11EF5F8 = sub_00D9A890(a, 28, b, c);
        *(unsigned*)0x11EF5FC = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF5F8 + 8));
    }
}
