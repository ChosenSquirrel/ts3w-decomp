// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA1AE0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x2E74C688u, b)) {
        *(unsigned*)0x11EE870 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11EE874 = sub_00D89D90(a, b, 9);
        *(unsigned*)0x11EE878 = sub_00D9A890(a, 14, b, c);
    }
}
