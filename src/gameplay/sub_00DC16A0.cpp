// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC16A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xC535866Du, b)) {
        *(unsigned*)0x11EF690 = sub_00D9A890(a, 4, b, c);
        *(unsigned*)0x11EF694 = sub_00D9A890(a, 9, b, c);
    }
}
