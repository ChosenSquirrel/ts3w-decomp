// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DD0020(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA024827Fu, b)) {
        *(unsigned*)0x11EFF48 = sub_00D9A890(a, 115, b, c);
        *(unsigned*)0x11EFF4C = sub_00D9A890(a, 133, b, c);
        *(unsigned*)0x11EFF50 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EFF4C + 8));
    }
}
