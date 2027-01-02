// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA0780(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x7BD655D9u, b)) {
        *(unsigned*)0x11EE940 = sub_00D89D90(a, b, 10);
        *(unsigned*)0x11EE944 = sub_00D89D90(a, b, 15);
        *(unsigned*)0x11EE948 = sub_00D9A890(a, 20, b, c);
    }
}
