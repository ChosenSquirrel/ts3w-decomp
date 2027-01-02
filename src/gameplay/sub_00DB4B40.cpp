// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB4B40(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x54C8B45Bu, b)) {
        *(unsigned*)0x11EEE2C = sub_00D9A890(a, 21, b, c);
        *(unsigned*)0x11EEE30 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EEE34 = sub_00D9A890(a, 9, b, c);
    }
}
