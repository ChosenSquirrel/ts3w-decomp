// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB1260(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xAAF83F6Eu, b)) {
        *(unsigned*)0x11EF014 = sub_00D9A890(a, 56, b, c);
        *(unsigned*)0x11EF018 = sub_00D89D90(a, b, 30);
        *(unsigned*)0x11EF01C = sub_00D89D90(a, b, 35);
        *(unsigned*)0x11EF020 = sub_00D9A890(a, 40, b, c);
        *(unsigned*)0x11EF024 = sub_00D89D90(a, b, 5);
        *(unsigned*)0x11EF028 = sub_00D89D90(a, b, 10);
        *(unsigned*)0x11EF02C = sub_00D9A890(a, 15, b, c);
    }
}
