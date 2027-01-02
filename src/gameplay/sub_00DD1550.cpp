// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DD1550(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD696350Du, b)) {
        *(unsigned*)0x11EFE84 = sub_00D9A890(a, 123, b, c);
        *(unsigned*)0x11EFE88 = sub_00D9A890(a, 114, b, c);
        *(unsigned*)0x11EFE8C = sub_00D9A890(a, 96, b, c);
    }
}
