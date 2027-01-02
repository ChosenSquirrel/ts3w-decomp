// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE52D0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x19564E36u, b)) {
        *(unsigned*)0x11F0F30 = sub_00D9A890(a, 127, b, c);
        *(unsigned*)0x11F0F34 = sub_00D9A890(a, 116, b, c);
        *(unsigned*)0x11F0F38 = sub_00D9A890(a, 100, b, c);
        *(unsigned*)0x11F0F3C = sub_00D9A890(a, 83, b, c);
        *(unsigned*)0x11F0F40 = sub_00D9A890(a, 66, b, c);
    }
}
