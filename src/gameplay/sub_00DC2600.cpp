// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC2600(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x13EA2957u, b)) {
        *(unsigned*)0x11EF61C = sub_00D9A890(a, 41, b, c);
        *(unsigned*)0x11EF620 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF61C + 8));
        *(unsigned*)0x11EF624 = sub_00D9A890(a, 31, b, c);
        *(unsigned*)0x11EF628 = sub_00D89D90(a, b, 5);
        *(unsigned*)0x11EF62C = sub_00D89D90(a, b, 10);
        *(unsigned*)0x11EF630 = sub_00D9A890(a, 15, b, c);
    }
}
