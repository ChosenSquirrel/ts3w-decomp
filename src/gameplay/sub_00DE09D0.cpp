// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE09D0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xE023B3DEu, b)) {
        *(unsigned*)0x11F0574 = sub_00D9A890(a, 28, b, c);
        *(unsigned*)0x11F0578 = sub_00D9A890(a, 50, b, c);
        *(unsigned*)0x11F057C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0578 + 8));
        *(unsigned*)0x11F0580 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11F0584 = sub_00D9A890(a, 9, b, c);
    }
}
