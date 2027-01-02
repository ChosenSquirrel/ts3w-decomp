// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB15F0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xB51380D2u, b)) {
        *(unsigned*)0x11EEF90 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11EEF94 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EEF90 + 8));
        *(unsigned*)0x11EEF98 = sub_00D9A890(a, 14, b, c);
        *(unsigned*)0x11EEF9C = sub_00D9A890(a, 89, b, c);
        *(unsigned*)0x11EEFA0 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EEF9C + 8));
        *(unsigned*)0x11EEFA4 = sub_00D89DE0(a, b, 96, c);
        *(unsigned*)0x11EEFA8 = sub_00D9A890(a, 101, b, c);
        *(unsigned*)0x11EEFAC = sub_00D89DE0(a, b, 108, c);
        *(unsigned*)0x11EEFB0 = sub_00D9A890(a, 114, b, c);
        *(unsigned*)0x11EEFB4 = sub_00D89DE0(a, b, 23, c);
        *(unsigned*)0x11EEFB8 = sub_00D89D90(a, b, 31);
        *(unsigned*)0x11EEFBC = sub_00D9A890(a, 40, b, c);
        *(unsigned*)0x11EEFC0 = sub_00D9A890(a, 45, b, c);
        *(unsigned*)0x11EEFC4 = sub_00D89D90(a, b, 53);
        *(unsigned*)0x11EEFC8 = sub_00D9A890(a, 62, b, c);
        *(unsigned*)0x11EEFCC = sub_00D89D90(a, b, 70);
        *(unsigned*)0x11EEFD0 = sub_00D9A890(a, 77, b, c);
        *(unsigned*)0x11EEFD4 = sub_00D9A890(a, 82, b, c);
    }
}
