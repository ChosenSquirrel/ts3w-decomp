// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E07C90(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF0FBD8B0u, b)) {
        *(unsigned*)0x11F15F4 = sub_00D9A890(a, 1, b, c);
        *(unsigned*)0x11F15F8 = sub_00D9A890(a, 12, b, c);
        *(unsigned*)0x11F15FC = sub_00D9A890(a, 18, b, c);
    }
}
