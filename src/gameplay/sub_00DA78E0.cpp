// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA78E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x45D940Du, b)) {
        *(unsigned*)0x11EE5D4 = sub_00D9A890(a, 16, b, c);
        *(unsigned*)0x11EE5D8 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE5D4 + 8));
        *(unsigned*)0x11EE5DC = sub_00D9A890(a, 23, b, c);
        *(unsigned*)0x11EE5E0 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EE5E4 = sub_00D9A890(a, 9, b, c);
    }
}
