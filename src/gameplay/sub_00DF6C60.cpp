// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DF6C60(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xEAE497DDu, b)) {
        *(unsigned*)0x11F1370 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F1374 = sub_00D9A890(a, 33, b, c);
    }
}
