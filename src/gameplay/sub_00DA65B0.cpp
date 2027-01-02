// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA65B0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF2AA9B86u, b)) {
        *(unsigned*)0x11EE678 = sub_00D89D90(a, b, 2);
        *(unsigned*)0x11EE67C = sub_00D9A890(a, 7, b, c);
    }
}
