// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E398E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x768E3B8Au, b)) {
        *(unsigned*)0x11F2CD0 = sub_00D9A890(a, 29, b, c);
        *(unsigned*)0x11F2CD4 = sub_00D89D90(a, b, 11);
        *(unsigned*)0x11F2CD8 = sub_00D9A890(a, 16, b, c);
    }
}
