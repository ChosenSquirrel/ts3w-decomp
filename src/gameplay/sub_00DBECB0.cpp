// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DBECB0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x4B7AEDFDu, b)) {
        *(unsigned*)0x11EF918 = sub_00D89DE0(a, b, 64, c);
        *(unsigned*)0x11EF91C = sub_00D9A890(a, 75, b, c);
        *(unsigned*)0x11EF920 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF91C + 8));
        *(unsigned*)0x11EF924 = sub_00D89D90(a, b, 52);
        *(unsigned*)0x11EF928 = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11EF92C = sub_00D89D90(a, b, 25);
        *(unsigned*)0x11EF930 = sub_00D89D90(a, b, 30);
        *(unsigned*)0x11EF934 = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11EF938 = sub_00D89D90(a, b, 5);
        *(unsigned*)0x11EF93C = sub_00D89D90(a, b, 10);
        *(unsigned*)0x11EF940 = sub_00D9A890(a, 15, b, c);
    }
}
