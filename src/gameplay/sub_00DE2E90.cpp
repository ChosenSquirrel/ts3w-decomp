// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE2E90(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x7E10FB43u, b)) {
        *(unsigned*)0x11F0414 = sub_00D9A890(a, 32, b, c);
        *(unsigned*)0x11F0418 = sub_00D9A890(a, 101, b, c);
        *(unsigned*)0x11F041C = sub_00D9A890(a, 106, b, c);
        *(unsigned*)0x11F0420 = sub_00D9A890(a, 119, b, c);
    }
}
