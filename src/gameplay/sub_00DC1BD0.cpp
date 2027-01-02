// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC1BD0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x477CC324u, b)) {
        *(unsigned*)0x11EF64C = sub_00D9A890(a, 36, b, c);
        *(unsigned*)0x11EF650 = sub_00D9A890(a, 70, b, c);
        *(unsigned*)0x11EF654 = sub_00D9A890(a, 77, b, c);
        *(unsigned*)0x11EF658 = sub_00D9A890(a, 100, b, c);
        *(unsigned*)0x11EF65C = sub_00D9A890(a, 126, b, c);
        *(unsigned*)0x11EF660 = sub_00D9A890(a, 140, b, c);
        *(unsigned*)0x11EF664 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF660 + 8));
        *(unsigned*)0x11EF668 = sub_00D9A890(a, 160, b, c);
        *(unsigned*)0x11EF66C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF668 + 8));
        *(unsigned*)0x11EF670 = sub_00D89D90(a, b, 50);
        *(unsigned*)0x11EF674 = sub_00D9A890(a, 55, b, c);
        *(unsigned*)0x11EF678 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EF67C = sub_00D9A890(a, 9, b, c);
    }
}
