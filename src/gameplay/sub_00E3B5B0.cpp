// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E3B5B0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD9F99C5Fu, b)) {
        *(unsigned*)0x11F2C44 = sub_00D89DE0(a, b, 18, c);
        *(unsigned*)0x11F2C48 = sub_00D9A890(a, 29, b, c);
    }
}
