// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DA30C0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xB81E9CE1u, b)) {
        *(unsigned*)0x11EE7D8 = sub_00D9A890(a, 4, b, c);
        *(unsigned*)0x11EE7DC = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE7D8 + 8));
    }
}
