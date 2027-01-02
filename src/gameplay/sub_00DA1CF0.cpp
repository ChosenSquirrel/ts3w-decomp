// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA1CF0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xBC3520Du, b)) {
        *(unsigned*)0x11EE864 = sub_00D9A890(a, 20, b, c);
        *(unsigned*)0x11EE868 = sub_00D9A890(a, 53, b, c);
        *(unsigned*)0x11EE86C = sub_00D9A890(a, 5, b, c);
    }
}
