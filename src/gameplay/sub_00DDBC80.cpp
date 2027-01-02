// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DDBC80(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x9560FA6Fu, b)) {
        *(unsigned*)0x11F0780 = sub_00D9A890(a, 10, b, c);
        *(unsigned*)0x11F0784 = sub_00D9A890(a, 41, b, c);
        *(unsigned*)0x11F0788 = sub_00D89DE0(a, b, 105, c);
        *(unsigned*)0x11F078C = sub_00D9A890(a, 144, b, c);
        *(unsigned*)0x11F0790 = sub_00D9A890(a, 195, b, c);
        *(unsigned*)0x11F0794 = sub_00D9A890(a, 200, b, c);
        *(unsigned*)0x11F0798 = sub_00D89DE0(a, b, 205, c);
        *(unsigned*)0x11F079C = sub_00D9A890(a, 180, b, c);
        *(unsigned*)0x11F07A0 = sub_00D9A890(a, 93, b, c);
        *(unsigned*)0x11F07A4 = sub_00D89DE0(a, b, 98, c);
        *(unsigned*)0x11F07A8 = sub_00D9A890(a, 85, b, c);
    }
}
