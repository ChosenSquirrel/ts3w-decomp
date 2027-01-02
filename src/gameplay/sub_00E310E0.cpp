// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E310E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x6612D3D3u, b)) {
        *(unsigned*)0x11F24B8 = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11F24BC = sub_00D9A890(a, 9, b, c);
    }
}
