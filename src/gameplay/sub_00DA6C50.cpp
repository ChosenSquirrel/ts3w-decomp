// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA6C50(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x98AA0E28u, b)) {
        *(unsigned*)0x11EE648 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11EE64C = sub_00D9A890(a, 7, b, c);
    }
}
