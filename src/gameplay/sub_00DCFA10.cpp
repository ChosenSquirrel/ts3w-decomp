// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DCFA10(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x7E3516A8u, b)) {
        *(unsigned*)0x11EFF80 = sub_00D9A890(a, 4, b, c);
        *(unsigned*)0x11EFF84 = sub_00D9A890(a, 9, b, c);
    }
}
