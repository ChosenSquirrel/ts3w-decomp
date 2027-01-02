// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E307E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x47FD30C4u, b)) {
        *(unsigned*)0x11F2554 = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11F2558 = sub_00D9A890(a, 14, b, c);
        *(unsigned*)0x11F255C = sub_00D9A890(a, 22, b, c);
        *(unsigned*)0x11F2560 = sub_00D9A890(a, 32, b, c);
    }
}
