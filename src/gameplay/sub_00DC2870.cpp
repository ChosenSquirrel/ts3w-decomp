// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC2870(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x21EA8A82u, b)) {
        *(unsigned*)0x11EF608 = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11EF60C = sub_00D9A890(a, 26, b, c);
        *(unsigned*)0x11EF610 = sub_00D9A890(a, 32, b, c);
        *(unsigned*)0x11EF614 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EF618 = sub_00D9A890(a, 9, b, c);
    }
}
