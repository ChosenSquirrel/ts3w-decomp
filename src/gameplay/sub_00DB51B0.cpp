// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB51B0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x5656350Au, b)) {
        *(unsigned*)0x11EEE10 = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11EEE14 = sub_00D9A890(a, 13, b, c);
    }
}
