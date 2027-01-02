// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB2E60(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xB5950519u, b)) {
        *(unsigned*)0x11EEF1C = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11EEF20 = sub_00D9A890(a, 10, b, c);
    }
}
