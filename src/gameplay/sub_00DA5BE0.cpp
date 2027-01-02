// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA5BE0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x7B46C993u, b)) {
        *(unsigned*)0x11EE6B0 = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11EE6B4 = sub_00D9A890(a, 9, b, c);
        *(unsigned*)0x11EE6B8 = sub_00D9A890(a, 68, b, c);
        *(unsigned*)0x11EE6BC = sub_00D89D90(a, b, 49);
        *(unsigned*)0x11EE6C0 = sub_00D9A890(a, 54, b, c);
        *(unsigned*)0x11EE6C4 = sub_00D9A890(a, 59, b, c);
    }
}
