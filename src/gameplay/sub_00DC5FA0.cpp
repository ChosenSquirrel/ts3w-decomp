// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC5FA0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x2C39221u, b)) {
        *(unsigned*)0x11EF424 = sub_00D9A890(a, 30, b, c);
        *(unsigned*)0x11EF428 = sub_00D9A890(a, 50, b, c);
        *(unsigned*)0x11EF42C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF428 + 8));
        *(unsigned*)0x11EF430 = sub_00D9A890(a, 60, b, c);
        *(unsigned*)0x11EF434 = sub_00D9A890(a, 78, b, c);
        *(unsigned*)0x11EF438 = sub_00D9A890(a, 83, b, c);
        *(unsigned*)0x11EF43C = sub_00D89D90(a, b, 37);
        *(unsigned*)0x11EF440 = sub_00D9A890(a, 42, b, c);
        *(unsigned*)0x11EF444 = sub_00D89D90(a, b, 18);
        *(unsigned*)0x11EF448 = sub_00D9A890(a, 23, b, c);
        *(unsigned*)0x11EF44C = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EF450 = sub_00D9A890(a, 9, b, c);
    }
}
