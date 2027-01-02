// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E16DE0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xAA79FE86u, b)) {
        *(unsigned*)0x11F192C = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F1930 = sub_00D9A890(a, 13, b, c);
        *(unsigned*)0x11F1934 = sub_00D89D90(a, b, 18);
        *(unsigned*)0x11F1938 = sub_00D89DE0(a, b, 24, c);
        *(unsigned*)0x11F193C = sub_00D89DE0(a, b, 34, c);
        *(unsigned*)0x11F1940 = sub_00D89DE0(a, b, 43, c);
        *(unsigned*)0x11F1944 = sub_00D89D90(a, b, 64);
        *(unsigned*)0x11F1948 = sub_00D89DE0(a, b, 73, c);
        *(unsigned*)0x11F194C = sub_00D9A890(a, 80, b, c);
        *(unsigned*)0x11F1950 = sub_00D9A890(a, 85, b, c);
        *(unsigned*)0x11F1954 = sub_00D89DE0(a, b, 57, c);
    }
}
