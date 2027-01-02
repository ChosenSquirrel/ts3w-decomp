// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E1F010(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x52D7CA6Bu, b)) {
        *(unsigned*)0x11F2270 = sub_00D9A890(a, 4, b, c);
        *(unsigned*)0x11F2274 = sub_00D9A890(a, 10, b, c);
    }
}
