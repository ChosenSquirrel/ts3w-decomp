// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA35F0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x9F8B29CCu, b)) {
        *(unsigned*)0x11EE7AC = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11EE7B0 = sub_00D9A890(a, 42, b, c);
        *(unsigned*)0x11EE7B4 = sub_00D9A890(a, 62, b, c);
        *(unsigned*)0x11EE7B8 = sub_00D9A890(a, 142, b, c);
        *(unsigned*)0x11EE7BC = sub_00D9A890(a, 79, b, c);
    }
}
