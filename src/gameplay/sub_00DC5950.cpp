// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC5950(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x53D536EAu, b)) {
        *(unsigned*)0x11EF454 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11EF458 = sub_00D9A890(a, 14, b, c);
        *(unsigned*)0x11EF45C = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11EF460 = sub_00D9A890(a, 45, b, c);
        *(unsigned*)0x11EF464 = sub_00D9A890(a, 83, b, c);
        *(unsigned*)0x11EF468 = sub_00D9A890(a, 92, b, c);
        *(unsigned*)0x11EF46C = sub_00D9A890(a, 53, b, c);
        *(unsigned*)0x11EF470 = sub_00D9A890(a, 61, b, c);
        *(unsigned*)0x11EF474 = sub_00D9A890(a, 67, b, c);
        *(unsigned*)0x11EF478 = sub_00D9A890(a, 72, b, c);
        *(unsigned*)0x11EF47C = sub_00D9A890(a, 22, b, c);
    }
}
