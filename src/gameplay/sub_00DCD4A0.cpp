// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DCD4A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x56B40E91u, b)) {
        *(unsigned*)0x11F009C = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F00A0 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F009C + 8));
        *(unsigned*)0x11F00A4 = sub_00D9A890(a, 8, b, c);
    }
}
