// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DAEE90(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x7B5E616Bu, b)) {
        *(unsigned*)0x11EF150 = sub_00D9A890(a, 81, b, c);
        *(unsigned*)0x11EF154 = sub_00D89D90(a, b, 66);
        *(unsigned*)0x11EF158 = sub_00D9A890(a, 71, b, c);
        *(unsigned*)0x11EF15C = sub_00D89D90(a, b, 39);
        *(unsigned*)0x11EF160 = sub_00D89D90(a, b, 44);
        *(unsigned*)0x11EF164 = sub_00D9A890(a, 49, b, c);
        *(unsigned*)0x11EF168 = sub_00D89D90(a, b, 19);
        *(unsigned*)0x11EF16C = sub_00D89D90(a, b, 24);
        *(unsigned*)0x11EF170 = sub_00D9A890(a, 29, b, c);
        *(unsigned*)0x11EF174 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EF178 = sub_00D9A890(a, 9, b, c);
    }
}
