// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE3480(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xEF0F44E0u, b)) {
        *(unsigned*)0x11F03DC = sub_00D89DE0(a, b, 29, c);
        *(unsigned*)0x11F03E0 = sub_00D9A890(a, 69, b, c);
        *(unsigned*)0x11F03E4 = sub_00D89EB0(a, b, 58, c);
        *(unsigned*)0x11F03E8 = sub_00D89EB0(a, b, 113, c);
        *(unsigned*)0x11F03EC = sub_00D9A890(a, 123, b, c);
        *(unsigned*)0x11F03F0 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F03EC + 8));
        *(unsigned*)0x11F03F4 = sub_00D89EB0(a, b, 107, c);
        *(unsigned*)0x11F03F8 = sub_00D89EB0(a, b, 22, c);
        *(unsigned*)0x11F03FC = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11F0400 = sub_00D9A890(a, 9, b, c);
    }
}
