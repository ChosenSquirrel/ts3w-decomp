// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE2840(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x8C02F0CDu, b)) {
        *(unsigned*)0x11F042C = sub_00D9A890(a, 105, b, c);
        *(unsigned*)0x11F0430 = sub_00D9A890(a, 110, b, c);
        *(unsigned*)0x11F0434 = sub_00D9A890(a, 119, b, c);
        *(unsigned*)0x11F0438 = sub_00D89D90(a, b, 66);
        *(unsigned*)0x11F043C = sub_00D9A890(a, 71, b, c);
        *(unsigned*)0x11F0440 = sub_00D89D90(a, b, 39);
        *(unsigned*)0x11F0444 = sub_00D89D90(a, b, 44);
        *(unsigned*)0x11F0448 = sub_00D9A890(a, 49, b, c);
        *(unsigned*)0x11F044C = sub_00D89D90(a, b, 19);
        *(unsigned*)0x11F0450 = sub_00D89D90(a, b, 24);
        *(unsigned*)0x11F0454 = sub_00D9A890(a, 29, b, c);
        *(unsigned*)0x11F0458 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11F045C = sub_00D9A890(a, 9, b, c);
    }
}
