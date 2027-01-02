// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DEB660(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD9131D5Au, b)) {
        *(unsigned*)0x11F0A78 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F0A7C = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11F0A80 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0A7C + 8));
    }
}
