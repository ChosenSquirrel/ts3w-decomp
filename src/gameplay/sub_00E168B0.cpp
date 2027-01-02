// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E168B0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x828F5539u, b)) {
        *(unsigned*)0x11F19DC = sub_00D9A890(a, 42, b, c);
        *(unsigned*)0x11F19E0 = sub_00D9A890(a, 64, b, c);
    }
}
