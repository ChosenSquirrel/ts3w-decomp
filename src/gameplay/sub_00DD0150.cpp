// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DD0150(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA502315Fu, b)) {
        *(unsigned*)0x11EFF40 = sub_00D9A890(a, 34, b, c);
        *(unsigned*)0x11EFF44 = sub_00D9A890(a, 52, b, c);
    }
}
