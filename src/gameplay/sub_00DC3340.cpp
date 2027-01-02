// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC3340(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x63E3555Bu, b)) {
        *(unsigned*)0x11EF5A8 = sub_00D9A890(a, 16, b, c);
        *(unsigned*)0x11EF5AC = sub_00D9A890(a, 37, b, c);
        *(unsigned*)0x11EF5B0 = sub_00D9A890(a, 49, b, c);
        *(unsigned*)0x11EF5B4 = sub_00D89DE0(a, b, 54, c);
        *(unsigned*)0x11EF5B8 = sub_00D89D90(a, b, 23);
        *(unsigned*)0x11EF5BC = sub_00D9A890(a, 28, b, c);
        *(unsigned*)0x11EF5C0 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EF5C4 = sub_00D9A890(a, 9, b, c);
    }
}
