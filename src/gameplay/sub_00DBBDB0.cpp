// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DBBDB0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD243CF66u, b)) {
        *(unsigned*)0x11EFA90 = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11EFA94 = sub_00D9A890(a, 12, b, c);
    }
}
