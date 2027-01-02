// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EA0(unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE7F30(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xDE6C7FADu, b)) {
        *(unsigned*)0x11F0BF8 = sub_00D89EA0(b);
        *(unsigned*)0x11F0BFC = sub_00D9A890(a, 15, b, c);
        *(unsigned*)0x11F0C00 = sub_00D9A890(a, 48, b, c);
    }
}
