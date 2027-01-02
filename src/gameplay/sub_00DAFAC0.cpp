// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DAFAC0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xACAF4588u, b)) {
        *(unsigned*)0x11EF0D4 = sub_00D89D90(a, b, 28);
        *(unsigned*)0x11EF0D8 = sub_00D9A890(a, 33, b, c);
        *(unsigned*)0x11EF0DC = sub_00D9A890(a, 50, b, c);
        *(unsigned*)0x11EF0E0 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EF0E4 = sub_00D9A890(a, 9, b, c);
    }
}
