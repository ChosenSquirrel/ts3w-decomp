// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E39680(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x21126DBCu, b)) {
        *(unsigned*)0x11F2CDC = sub_00D9A890(a, 45, b, c);
        *(unsigned*)0x11F2CE0 = sub_00D9A890(a, 15, b, c);
        *(unsigned*)0x11F2CE4 = sub_00D9A890(a, 33, b, c);
    }
}
