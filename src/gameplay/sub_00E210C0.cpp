// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E210C0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x523ACA91u, b)) {
        *(unsigned*)0x11F2180 = sub_00D9A890(a, 123, b, c);
        *(unsigned*)0x11F2184 = sub_00D89EB0(a, b, 37, c);
        *(unsigned*)0x11F2188 = sub_00D89D90(a, b, 23);
        *(unsigned*)0x11F218C = sub_00D9A890(a, 28, b, c);
    }
}
