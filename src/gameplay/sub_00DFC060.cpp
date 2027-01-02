// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DFC060(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x9B884E95u, b)) {
        *(unsigned*)0x11F0FB8 = sub_00D9A890(a, 9, b, c);
        *(unsigned*)0x11F0FBC = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0FB8 + 8));
        *(unsigned*)0x11F0FC0 = sub_00D9A890(a, 20, b, c);
    }
}
