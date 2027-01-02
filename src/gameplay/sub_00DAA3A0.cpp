// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DAA3A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xEF9667BDu, b)) {
        *(unsigned*)0x11EF390 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11EF394 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF390 + 8));
        *(unsigned*)0x11EF398 = sub_00D9A890(a, 9, b, c);
        *(unsigned*)0x11EF39C = sub_00D9A890(a, 21, b, c);
    }
}
