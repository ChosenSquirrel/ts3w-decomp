// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DA44C0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x12826389u, b)) {
        *(unsigned*)0x11EE764 = sub_00D9A890(a, 6, b, c);
        *(unsigned*)0x11EE768 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE764 + 8));
    }
}
