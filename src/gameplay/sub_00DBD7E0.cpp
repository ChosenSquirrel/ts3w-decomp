// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DBD7E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD1C1CF2Bu, b)) {
        *(unsigned*)0x11EF9C8 = sub_00D9A890(a, 16, b, c);
        *(unsigned*)0x11EF9CC = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF9C8 + 8));
        *(unsigned*)0x11EF9D0 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EF9D4 = sub_00D9A890(a, 9, b, c);
    }
}
