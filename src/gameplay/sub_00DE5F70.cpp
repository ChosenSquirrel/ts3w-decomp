// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DE5F70(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xE81F4DACu, b)) {
        *(unsigned*)0x11F0EC0 = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11F0EC4 = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11F0EC8 = sub_00D9A890(a, 60, b, c);
        *(unsigned*)0x11F0ECC = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0EC8 + 8));
    }
}
