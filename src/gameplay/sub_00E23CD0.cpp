// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E23CD0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x7B0A6D64u, b)) {
        *(unsigned*)0x11F2018 = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11F201C = sub_00D9A890(a, 15, b, c);
    }
}
