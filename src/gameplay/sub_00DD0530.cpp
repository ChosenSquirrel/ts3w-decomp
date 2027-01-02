// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89E50(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DD0530(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xB70DF6C5u, b)) {
        *(unsigned*)0x11EFEC8 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11EFECC = sub_00D89D90(a, b, 351);
        *(unsigned*)0x11EFED0 = sub_00D9A890(a, 356, b, c);
        *(unsigned*)0x11EFED4 = sub_00D9A890(a, 332, b, c);
        *(unsigned*)0x11EFED8 = sub_00D9A890(a, 50, b, c);
        *(unsigned*)0x11EFEDC = sub_00D9A890(a, 89, b, c);
        *(unsigned*)0x11EFEE0 = sub_00D89DE0(a, b, 180, c);
        *(unsigned*)0x11EFEE4 = sub_00D9A890(a, 208, b, c);
        *(unsigned*)0x11EFEE8 = sub_00D9A890(a, 289, b, c);
        *(unsigned*)0x11EFEEC = sub_00D9A890(a, 269, b, c);
        *(unsigned*)0x11EFEF0 = sub_00D9A890(a, 278, b, c);
        *(unsigned*)0x11EFEF4 = sub_00D9A890(a, 245, b, c);
        *(unsigned*)0x11EFEF8 = sub_00D9A890(a, 256, b, c);
        *(unsigned*)0x11EFEFC = sub_00D89DE0(a, b, 189, c);
        *(unsigned*)0x11EFF00 = sub_00D9A890(a, 197, b, c);
        *(unsigned*)0x11EFF04 = sub_00D9A890(a, 169, b, c);
        *(unsigned*)0x11EFF08 = sub_00D89EB0(a, b, 149, c);
        *(unsigned*)0x11EFF0C = sub_00D89E50(a, b, 123, c);
        *(unsigned*)0x11EFF10 = sub_00D9A890(a, 128, b, c);
        *(unsigned*)0x11EFF14 = sub_00D9A890(a, 133, b, c);
        *(unsigned*)0x11EFF18 = sub_00D89DE0(a, b, 138, c);
        *(unsigned*)0x11EFF1C = sub_00D89D90(a, b, 100);
        *(unsigned*)0x11EFF20 = sub_00D9A890(a, 105, b, c);
        *(unsigned*)0x11EFF24 = sub_00D9A890(a, 394, b, c);
    }
}
