// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB2300(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x9390A154u, b)) {
        *(unsigned*)0x11EEF68 = sub_00D9A890(a, 21, b, c);
        *(unsigned*)0x11EEF6C = sub_00D89DE0(a, b, 5, c);
    }
}
