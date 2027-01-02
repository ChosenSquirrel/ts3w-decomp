// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DBCFE0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x483957F2u, b)) {
        *(unsigned*)0x11EF9F0 = sub_00D9A890(a, 22, b, c);
        *(unsigned*)0x11EF9F4 = sub_00D9A890(a, 80, b, c);
        *(unsigned*)0x11EF9F8 = sub_00D9A890(a, 48, b, c);
    }
}
