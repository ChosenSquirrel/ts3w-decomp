// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DFAB40(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x891D343u, b)) {
        *(unsigned*)0x11F1020 = sub_00D9A890(a, 106, b, c);
        *(unsigned*)0x11F1024 = sub_00D9A890(a, 95, b, c);
        *(unsigned*)0x11F1028 = sub_00D9A890(a, 79, b, c);
        *(unsigned*)0x11F102C = sub_00D9A890(a, 62, b, c);
        *(unsigned*)0x11F1030 = sub_00D9A890(a, 45, b, c);
    }
}
