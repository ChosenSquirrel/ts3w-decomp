// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00D9E450(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x9E6A0385u, b)) {
        *(unsigned*)0x11EEA7C = sub_00D89EB0(a, b, 10, c);
        *(unsigned*)0x11EEA80 = sub_00D9A890(a, 17, b, c);
        *(unsigned*)0x11EEA84 = sub_00D9A890(a, 88, b, c);
        *(unsigned*)0x11EEA88 = sub_00D89EB0(a, b, 103, c);
        *(unsigned*)0x11EEA8C = sub_00D9A890(a, 108, b, c);
        *(unsigned*)0x11EEA90 = sub_00D89DE0(a, b, 138, c);
        *(unsigned*)0x11EEA94 = sub_00D89EB0(a, b, 157, c);
        *(unsigned*)0x11EEA98 = sub_00D9A890(a, 162, b, c);
        *(unsigned*)0x11EEA9C = sub_00D9A890(a, 79, b, c);
        *(unsigned*)0x11EEAA0 = sub_00D89D90(a, b, 50);
        *(unsigned*)0x11EEAA4 = sub_00D89D90(a, b, 55);
        *(unsigned*)0x11EEAA8 = sub_00D9A890(a, 60, b, c);
        *(unsigned*)0x11EEAAC = sub_00D89D90(a, b, 27);
        *(unsigned*)0x11EEAB0 = sub_00D89D90(a, b, 32);
        *(unsigned*)0x11EEAB4 = sub_00D9A890(a, 37, b, c);
    }
}
