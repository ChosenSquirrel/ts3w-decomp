// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DDB040(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x63E3555Bu, b)) {
        *(unsigned*)0x11F082C = sub_00D9A890(a, 16, b, c);
        *(unsigned*)0x11F0830 = sub_00D9A890(a, 37, b, c);
        *(unsigned*)0x11F0834 = sub_00D9A890(a, 49, b, c);
        *(unsigned*)0x11F0838 = sub_00D89DE0(a, b, 54, c);
        *(unsigned*)0x11F083C = sub_00D89D90(a, b, 23);
        *(unsigned*)0x11F0840 = sub_00D9A890(a, 28, b, c);
        *(unsigned*)0x11F0844 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11F0848 = sub_00D9A890(a, 9, b, c);
    }
}
