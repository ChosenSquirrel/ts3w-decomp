// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC03B0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x55BB4AB5u, b)) {
        *(unsigned*)0x11EF77C = sub_00D89DE0(a, b, 4, c);
        *(unsigned*)0x11EF780 = sub_00D9A890(a, 23, b, c);
    }
}
