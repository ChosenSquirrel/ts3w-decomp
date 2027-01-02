// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E06D90(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x9F43D85Bu, b)) {
        *(unsigned*)0x11F1694 = sub_00D9A890(a, 1, b, c);
        *(unsigned*)0x11F1698 = sub_00D9A890(a, 12, b, c);
        *(unsigned*)0x11F169C = sub_00D9A890(a, 18, b, c);
    }
}
