// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89E50(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DCE0A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD88912EBu, b)) {
        *(unsigned*)0x11EFFC8 = sub_00D9A890(a, 44, b, c);
        *(unsigned*)0x11EFFCC = sub_00D9A890(a, 63, b, c);
        *(unsigned*)0x11EFFD0 = sub_00D9A890(a, 70, b, c);
        *(unsigned*)0x11EFFD4 = sub_00D9A890(a, 77, b, c);
        *(unsigned*)0x11EFFD8 = sub_00D89E50(a, b, 233, c);
        *(unsigned*)0x11EFFDC = sub_00D9A890(a, 238, b, c);
        *(unsigned*)0x11EFFE0 = sub_00D9A890(a, 243, b, c);
        *(unsigned*)0x11EFFE4 = sub_00D9A890(a, 285, b, c);
        *(unsigned*)0x11EFFE8 = sub_00D89EB0(a, b, 291, c);
        *(unsigned*)0x11EFFEC = sub_00D89E50(a, b, 343, c);
        *(unsigned*)0x11EFFF0 = sub_00D9A890(a, 348, b, c);
        *(unsigned*)0x11EFFF4 = sub_00D9A890(a, 374, b, c);
        *(unsigned*)0x11EFFF8 = sub_00D9A890(a, 383, b, c);
        *(unsigned*)0x11EFFFC = sub_00D9A890(a, 356, b, c);
        *(unsigned*)0x11F0000 = sub_00D9A890(a, 365, b, c);
        *(unsigned*)0x11F0004 = sub_00D89D90(a, b, 391);
        *(unsigned*)0x11F0008 = sub_00D9A890(a, 396, b, c);
        *(unsigned*)0x11F000C = sub_00D9A890(a, 334, b, c);
        *(unsigned*)0x11F0010 = sub_00D9A890(a, 252, b, c);
        *(unsigned*)0x11F0014 = sub_00D9A890(a, 262, b, c);
        *(unsigned*)0x11F0018 = sub_00D89D90(a, b, 203);
        *(unsigned*)0x11F001C = sub_00D9A890(a, 208, b, c);
        *(unsigned*)0x11F0020 = sub_00D9A890(a, 143, b, c);
        *(unsigned*)0x11F0024 = sub_00D89D90(a, b, 148);
        *(unsigned*)0x11F0028 = sub_00D89DE0(a, b, 154, c);
        *(unsigned*)0x11F002C = sub_00D9A890(a, 165, b, c);
        *(unsigned*)0x11F0030 = sub_00D9A890(a, 175, b, c);
        *(unsigned*)0x11F0034 = sub_00D9A890(a, 183, b, c);
        *(unsigned*)0x11F0038 = sub_00D9A890(a, 188, b, c);
        *(unsigned*)0x11F003C = sub_00D9A890(a, 88, b, c);
        *(unsigned*)0x11F0040 = sub_00D89D90(a, b, 93);
        *(unsigned*)0x11F0044 = sub_00D89DE0(a, b, 99, c);
        *(unsigned*)0x11F0048 = sub_00D9A890(a, 110, b, c);
        *(unsigned*)0x11F004C = sub_00D9A890(a, 120, b, c);
        *(unsigned*)0x11F0050 = sub_00D9A890(a, 128, b, c);
        *(unsigned*)0x11F0054 = sub_00D9A890(a, 133, b, c);
        *(unsigned*)0x11F0058 = sub_00D89D90(a, b, 51);
        *(unsigned*)0x11F005C = sub_00D9A890(a, 56, b, c);
        *(unsigned*)0x11F0060 = sub_00D89D90(a, b, 32);
        *(unsigned*)0x11F0064 = sub_00D9A890(a, 37, b, c);
        *(unsigned*)0x11F0068 = sub_00D89D90(a, b, 18);
        *(unsigned*)0x11F006C = sub_00D9A890(a, 23, b, c);
        *(unsigned*)0x11F0070 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11F0074 = sub_00D9A890(a, 9, b, c);
    }
}
