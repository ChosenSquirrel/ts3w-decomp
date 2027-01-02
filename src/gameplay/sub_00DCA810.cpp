// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DCA810(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x3F415A99u, b)) {
        *(unsigned*)0x11F03A4 = sub_00D9A890(a, 15, b, c);
        *(unsigned*)0x11F03A8 = sub_00D89DE0(a, b, 23, c);
        *(unsigned*)0x11F03AC = sub_00D9A890(a, 264, b, c);
    }
}
