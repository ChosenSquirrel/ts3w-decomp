// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00D9FCD0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x16DFD45Fu, b)) {
        *(unsigned*)0x11EE9BC = sub_00D89DE0(a, b, 4, c);
        *(unsigned*)0x11EE9C0 = sub_00D9A890(a, 15, b, c);
    }
}
