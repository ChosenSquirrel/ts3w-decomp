// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DFB4E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x55769CB4u, b)) {
        *(unsigned*)0x11F0FE4 = sub_00D9A890(a, 62, b, c);
        *(unsigned*)0x11F0FE8 = sub_00D9A890(a, 80, b, c);
        *(unsigned*)0x11F0FEC = sub_00D9A890(a, 106, b, c);
        *(unsigned*)0x11F0FF0 = sub_00D9A890(a, 124, b, c);
        *(unsigned*)0x11F0FF4 = sub_00D9A890(a, 138, b, c);
    }
}
