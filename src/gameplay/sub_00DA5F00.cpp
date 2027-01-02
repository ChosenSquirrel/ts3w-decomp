// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA5F00(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xEBE96CC7u, b)) {
        *(unsigned*)0x11EE6A4 = sub_00D9A890(a, 12, b, c);
        *(unsigned*)0x11EE6A8 = sub_00D9A890(a, 26, b, c);
        *(unsigned*)0x11EE6AC = sub_00D9A890(a, 4, b, c);
    }
}
