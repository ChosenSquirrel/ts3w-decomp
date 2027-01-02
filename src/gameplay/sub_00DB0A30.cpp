// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB0A30(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA270D68Du, b)) {
        *(unsigned*)0x11EF060 = sub_00D9A890(a, 14, b, c);
        *(unsigned*)0x11EF064 = sub_00D9A890(a, 48, b, c);
        *(unsigned*)0x11EF068 = sub_00D9A890(a, 35, b, c);
    }
}
