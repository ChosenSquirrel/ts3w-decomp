// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89E50(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DCC840(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xFE44A7FCu, b)) {
        *(unsigned*)0x11F0134 = sub_00D89E50(a, b, 2, c);
        *(unsigned*)0x11F0138 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F013C = sub_00D9A890(a, 12, b, c);
        *(unsigned*)0x11F0140 = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11F0144 = sub_00D89DE0(a, b, 24, c);
    }
}
