// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E30000(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x8CEF8FCu, b)) {
        *(unsigned*)0x11F2578 = sub_00D9A890(a, 27, b, c);
        *(unsigned*)0x11F257C = sub_00D9A890(a, 59, b, c);
    }
}
