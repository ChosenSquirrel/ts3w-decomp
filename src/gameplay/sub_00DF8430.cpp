// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DF8430(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF4D713A3u, b)) {
        *(unsigned*)0x11F1150 = sub_00D9A890(a, 12, b, c);
        *(unsigned*)0x11F1154 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F1150 + 8));
        *(unsigned*)0x11F1158 = sub_00D9A890(a, 23, b, c);
    }
}
