// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA52A0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xB8E5524u, b)) {
        *(unsigned*)0x11EE700 = sub_00D9A890(a, 4, b, c);
        *(unsigned*)0x11EE704 = sub_00D9A890(a, 9, b, c);
    }
}
