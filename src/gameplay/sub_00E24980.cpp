// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E24980(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xFEA9DCACu, b)) {
        *(unsigned*)0x11F1FAC = sub_00D9A890(a, 54, b, c);
        *(unsigned*)0x11F1FB0 = sub_00D89EB0(a, b, 8, c);
        *(unsigned*)0x11F1FB4 = sub_00D9A890(a, 13, b, c);
        *(unsigned*)0x11F1FB8 = sub_00D89D90(a, b, 23);
        *(unsigned*)0x11F1FBC = sub_00D9A890(a, 29, b, c);
        *(unsigned*)0x11F1FC0 = sub_00D9A890(a, 41, b, c);
    }
}
