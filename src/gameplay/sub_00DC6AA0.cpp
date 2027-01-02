// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC6AA0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xBA2A25E5u, b)) {
        *(unsigned*)0x11EF3F0 = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11EF3F4 = sub_00D9A890(a, 11, b, c);
        *(unsigned*)0x11EF3F8 = sub_00D89DE0(a, b, 16, c);
    }
}
