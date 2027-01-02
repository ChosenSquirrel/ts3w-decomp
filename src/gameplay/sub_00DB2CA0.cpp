// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB2CA0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xDC92629Bu, b)) {
        *(unsigned*)0x11EEF24 = sub_00D89DE0(a, b, 4, c);
        *(unsigned*)0x11EEF28 = sub_00D9A890(a, 19, b, c);
    }
}
