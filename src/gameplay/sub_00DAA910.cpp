// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DAA910(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x73A3AD60u, b)) {
        *(unsigned*)0x11EF368 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11EF36C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF368 + 8));
        *(unsigned*)0x11EF370 = sub_00D9A890(a, 11, b, c);
    }
}
