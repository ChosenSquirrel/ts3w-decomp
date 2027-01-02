// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA0470(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x1EE6AB28u, b)) {
        *(unsigned*)0x11EE94C = sub_00D9A890(a, 39, b, c);
        *(unsigned*)0x11EE950 = sub_00D9A890(a, 56, b, c);
        *(unsigned*)0x11EE954 = sub_00D9A890(a, 76, b, c);
        *(unsigned*)0x11EE958 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE954 + 8));
        *(unsigned*)0x11EE95C = sub_00D89D90(a, b, 10);
        *(unsigned*)0x11EE960 = sub_00D9A890(a, 15, b, c);
    }
}
