// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB65A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x68DC568Eu, b)) {
        *(unsigned*)0x11EED00 = sub_00D9A890(a, 42, b, c);
        *(unsigned*)0x11EED04 = sub_00D9A890(a, 81, b, c);
        *(unsigned*)0x11EED08 = sub_00D9A890(a, 101, b, c);
        *(unsigned*)0x11EED0C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EED08 + 8));
        *(unsigned*)0x11EED10 = sub_00D89D90(a, b, 10);
        *(unsigned*)0x11EED14 = sub_00D9A890(a, 15, b, c);
    }
}
