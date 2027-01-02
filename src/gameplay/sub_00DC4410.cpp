// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89E50(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC4410(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x5FC3EE2Au, b)) {
        *(unsigned*)0x11EF50C = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11EF510 = sub_00D9A890(a, 15, b, c);
        *(unsigned*)0x11EF514 = sub_00D9A890(a, 39, b, c);
        *(unsigned*)0x11EF518 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF514 + 8));
        *(unsigned*)0x11EF51C = sub_00D89E50(a, b, 22, c);
        *(unsigned*)0x11EF520 = sub_00D9A890(a, 27, b, c);
        *(unsigned*)0x11EF524 = sub_00D9A890(a, 32, b, c);
    }
}
