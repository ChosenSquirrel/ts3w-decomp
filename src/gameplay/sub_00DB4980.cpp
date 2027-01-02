// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB4980(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xC46B542Du, b)) {
        *(unsigned*)0x11EEE40 = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11EEE44 = sub_00D9A890(a, 11, b, c);
        *(unsigned*)0x11EEE48 = sub_00D9A890(a, 18, b, c);
    }
}
