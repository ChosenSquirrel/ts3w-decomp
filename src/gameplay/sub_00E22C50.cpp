// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00E22C50(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x8AC67125u, b)) {
        *(unsigned*)0x11F205C = sub_00D9A890(a, 42, b, c);
        *(unsigned*)0x11F2060 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F205C + 8));
        *(unsigned*)0x11F2064 = sub_00D9A890(a, 53, b, c);
        *(unsigned*)0x11F2068 = sub_00D9A890(a, 58, b, c);
        *(unsigned*)0x11F206C = sub_00D9A890(a, 63, b, c);
    }
}
