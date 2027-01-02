// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DBAE70(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x7EB67EBDu, b)) {
        *(unsigned*)0x11EFB14 = sub_00D89D90(a, b, 9);
        *(unsigned*)0x11EFB18 = sub_00D9A890(a, 14, b, c);
        *(unsigned*)0x11EFB1C = sub_00D9A890(a, 19, b, c);
    }
}
