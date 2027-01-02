// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DAB220(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x784BCA6u, b)) {
        *(unsigned*)0x11EF338 = sub_00D89D90(a, b, 15);
        *(unsigned*)0x11EF33C = sub_00D89D90(a, b, 20);
        *(unsigned*)0x11EF340 = sub_00D9A890(a, 25, b, c);
        *(unsigned*)0x11EF344 = sub_00D9A890(a, 30, b, c);
        *(unsigned*)0x11EF348 = sub_00D9A890(a, 39, b, c);
    }
}
