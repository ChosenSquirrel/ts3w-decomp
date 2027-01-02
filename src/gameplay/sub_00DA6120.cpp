// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA6120(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x72275E8Du, b)) {
        *(unsigned*)0x11EE684 = sub_00D89EB0(a, b, 9, c);
        *(unsigned*)0x11EE688 = sub_00D9A890(a, 66, b, c);
        *(unsigned*)0x11EE68C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE688 + 8));
        *(unsigned*)0x11EE690 = sub_00D89DE0(a, b, 46, c);
        *(unsigned*)0x11EE694 = sub_00D9A890(a, 55, b, c);
        *(unsigned*)0x11EE698 = sub_00D89DE0(a, b, 35, c);
        *(unsigned*)0x11EE69C = sub_00D89D90(a, b, 20);
        *(unsigned*)0x11EE6A0 = sub_00D9A890(a, 25, b, c);
    }
}
