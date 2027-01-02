// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC6CA0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x810E2401u, b)) {
        *(unsigned*)0x11EF3A8 = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11EF3AC = sub_00D9A890(a, 40, b, c);
        *(unsigned*)0x11EF3B0 = sub_00D9A890(a, 48, b, c);
        *(unsigned*)0x11EF3B4 = sub_00D9A890(a, 54, b, c);
        *(unsigned*)0x11EF3B8 = sub_00D9A890(a, 59, b, c);
        *(unsigned*)0x11EF3BC = sub_00D9A890(a, 67, b, c);
        *(unsigned*)0x11EF3C0 = sub_00D9A890(a, 73, b, c);
        *(unsigned*)0x11EF3C4 = sub_00D9A890(a, 78, b, c);
        *(unsigned*)0x11EF3C8 = sub_00D9A890(a, 86, b, c);
        *(unsigned*)0x11EF3CC = sub_00D9A890(a, 92, b, c);
        *(unsigned*)0x11EF3D0 = sub_00D9A890(a, 97, b, c);
        *(unsigned*)0x11EF3D4 = sub_00D9A890(a, 105, b, c);
        *(unsigned*)0x11EF3D8 = sub_00D9A890(a, 111, b, c);
        *(unsigned*)0x11EF3DC = sub_00D9A890(a, 116, b, c);
        *(unsigned*)0x11EF3E0 = sub_00D9A890(a, 128, b, c);
        *(unsigned*)0x11EF3E4 = sub_00D9A890(a, 134, b, c);
        *(unsigned*)0x11EF3E8 = sub_00D9A890(a, 139, b, c);
        *(unsigned*)0x11EF3EC = sub_00D9A890(a, 151, b, c);
    }
}
