// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DEAAD0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x1B2B92E0u, b)) {
        *(unsigned*)0x11F0ACC = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11F0AD0 = sub_00D9A890(a, 31, b, c);
    }
}
