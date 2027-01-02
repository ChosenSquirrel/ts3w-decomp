// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DE64A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF4D713A3u, b)) {
        *(unsigned*)0x11F0E94 = sub_00D9A890(a, 12, b, c);
        *(unsigned*)0x11F0E98 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0E94 + 8));
        *(unsigned*)0x11F0E9C = sub_00D9A890(a, 23, b, c);
    }
}
