// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E04290(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x1E6AE87Eu, b)) {
        *(unsigned*)0x11F17EC = sub_00D89D90(a, b, 68);
        *(unsigned*)0x11F17F0 = sub_00D89DE0(a, b, 74, c);
        *(unsigned*)0x11F17F4 = sub_00D9A890(a, 79, b, c);
        *(unsigned*)0x11F17F8 = sub_00D9A890(a, 84, b, c);
        *(unsigned*)0x11F17FC = sub_00D9A890(a, 89, b, c);
    }
}
