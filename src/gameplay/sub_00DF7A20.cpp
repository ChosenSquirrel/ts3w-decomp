// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DF7A20(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x30B234EEu, b)) {
        *(unsigned*)0x11F1184 = sub_00D89DE0(a, b, 2, c);
        *(unsigned*)0x11F1188 = sub_00D9A890(a, 10, b, c);
        *(unsigned*)0x11F118C = sub_00D9A890(a, 15, b, c);
    }
}
