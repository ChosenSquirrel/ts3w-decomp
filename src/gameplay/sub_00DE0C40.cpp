// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE0C40(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF162120Cu, b)) {
        *(unsigned*)0x11F056C = sub_00D89DE0(a, b, 5, c);
        *(unsigned*)0x11F0570 = sub_00D9A890(a, 20, b, c);
    }
}
