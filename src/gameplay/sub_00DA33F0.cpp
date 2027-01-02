// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA33F0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x4038B5CDu, b)) {
        *(unsigned*)0x11EE7C0 = sub_00D89DE0(a, b, 5, c);
        *(unsigned*)0x11EE7C4 = sub_00D9A890(a, 25, b, c);
    }
}
