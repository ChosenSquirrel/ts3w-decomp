// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EA0(unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DEAA60(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xBC224E56u, b)) {
        *(unsigned*)0x11F0AD4 = sub_00D89EA0(b);
        *(unsigned*)0x11F0AD8 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F0ADC = sub_00D9A890(a, 9, b, c);
        *(unsigned*)0x11F0AE0 = sub_00D89DE0(a, b, 14, c);
        *(unsigned*)0x11F0AE4 = sub_00D9A890(a, 29, b, c);
    }
}
