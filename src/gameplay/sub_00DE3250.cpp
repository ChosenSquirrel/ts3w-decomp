// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE3250(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF035BDA2u, b)) {
        *(unsigned*)0x11F0404 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F0408 = sub_00D9A890(a, 18, b, c);
        *(unsigned*)0x11F040C = sub_00D89D90(a, b, 23);
        *(unsigned*)0x11F0410 = sub_00D9A890(a, 28, b, c);
    }
}
