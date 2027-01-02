// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E3A0E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x4B7F085Eu, b)) {
        *(unsigned*)0x11F2CA0 = sub_00D9A890(a, 91, b, c);
        *(unsigned*)0x11F2CA4 = sub_00D89DE0(a, b, 27, c);
        *(unsigned*)0x11F2CA8 = sub_00D9A890(a, 48, b, c);
    }
}
