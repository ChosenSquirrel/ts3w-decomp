// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE0E10(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x255DCC7u, b)) {
        *(unsigned*)0x11F0558 = sub_00D9A890(a, 17, b, c);
        *(unsigned*)0x11F055C = sub_00D9A890(a, 22, b, c);
        *(unsigned*)0x11F0560 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F055C + 8));
        *(unsigned*)0x11F0564 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11F0568 = sub_00D9A890(a, 9, b, c);
    }
}
