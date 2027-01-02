// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DF5520(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x47ED66Bu, b)) {
        *(unsigned*)0x11F1540 = sub_00D9A890(a, 9, b, c);
        *(unsigned*)0x11F1544 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F1540 + 8));
        *(unsigned*)0x11F1548 = sub_00D9A890(a, 20, b, c);
    }
}
