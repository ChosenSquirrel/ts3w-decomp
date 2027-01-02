// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DFCB60(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x2CE4750u, b)) {
        *(unsigned*)0x11F0F60 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11F0F64 = sub_00D89DE0(a, b, 12, c);
        *(unsigned*)0x11F0F68 = sub_00D89DE0(a, b, 23, c);
        *(unsigned*)0x11F0F6C = sub_00D9A890(a, 29, b, c);
    }
}
