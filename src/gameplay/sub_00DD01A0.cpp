// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DD01A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x357297CAu, b)) {
        *(unsigned*)0x11EFF28 = sub_00D9A890(a, 11, b, c);
        *(unsigned*)0x11EFF2C = sub_00D9A890(a, 38, b, c);
        *(unsigned*)0x11EFF30 = sub_00D9A890(a, 53, b, c);
        *(unsigned*)0x11EFF34 = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11EFF38 = sub_00D9A890(a, 29, b, c);
        *(unsigned*)0x11EFF3C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EFF38 + 8));
    }
}
