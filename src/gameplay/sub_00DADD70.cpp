// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DADD70(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x2C38EDA5u, b)) {
        *(unsigned*)0x11EF1D4 = sub_00D9A890(a, 100, b, c);
        *(unsigned*)0x11EF1D8 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF1D4 + 8));
        *(unsigned*)0x11EF1DC = sub_00D89EB0(a, b, 89, c);
        *(unsigned*)0x11EF1E0 = sub_00D89EB0(a, b, 80, c);
        *(unsigned*)0x11EF1E4 = sub_00D89D90(a, b, 63);
        *(unsigned*)0x11EF1E8 = sub_00D9A890(a, 68, b, c);
        *(unsigned*)0x11EF1EC = sub_00D89D90(a, b, 39);
        *(unsigned*)0x11EF1F0 = sub_00D89D90(a, b, 44);
        *(unsigned*)0x11EF1F4 = sub_00D9A890(a, 49, b, c);
        *(unsigned*)0x11EF1F8 = sub_00D89D90(a, b, 19);
        *(unsigned*)0x11EF1FC = sub_00D89D90(a, b, 24);
        *(unsigned*)0x11EF200 = sub_00D9A890(a, 29, b, c);
        *(unsigned*)0x11EF204 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EF208 = sub_00D9A890(a, 9, b, c);
    }
}
