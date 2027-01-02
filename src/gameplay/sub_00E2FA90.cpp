// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E2FA90(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xE6FD2B73u, b)) {
        *(unsigned*)0x11F25FC = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F2600 = sub_00D9A890(a, 25, b, c);
    }
}
