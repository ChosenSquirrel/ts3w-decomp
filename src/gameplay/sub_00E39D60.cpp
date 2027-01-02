// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E39D60(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF5B22F9Au, b)) {
        *(unsigned*)0x11F2CBC = sub_00D9A890(a, 33, b, c);
        *(unsigned*)0x11F2CC0 = sub_00D9A890(a, 18, b, c);
    }
}
