// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DCF0C0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x1B8A9E6Bu, b)) {
        *(unsigned*)0x11EFFBC = sub_00D89DE0(a, b, 2, c);
        *(unsigned*)0x11EFFC0 = sub_00D9A890(a, 20, b, c);
        *(unsigned*)0x11EFFC4 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EFFC0 + 8));
    }
}
