// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00D9D8A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA879E04Eu, b)) {
        *(unsigned*)0x11EEB10 = sub_00D9A890(a, 23, b, c);
        *(unsigned*)0x11EEB14 = sub_00D89D90(a, b, 10);
        *(unsigned*)0x11EEB18 = sub_00D9A890(a, 15, b, c);
    }
}
