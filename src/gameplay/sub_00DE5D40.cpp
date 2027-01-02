// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE5D40(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD26B874u, b)) {
        *(unsigned*)0x11F0EEC = sub_00D9A890(a, 28, b, c);
        *(unsigned*)0x11F0EF0 = sub_00D9A890(a, 10, b, c);
    }
}
