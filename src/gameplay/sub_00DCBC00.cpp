// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DCBC00(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xADCC4081u, b)) {
        *(unsigned*)0x11F01F0 = sub_00D9A890(a, 4, b, c);
        *(unsigned*)0x11F01F4 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F01F0 + 8));
    }
}
