// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DDDC60(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x3CED9857u, b)) {
        *(unsigned*)0x11F06C4 = sub_00D9A890(a, 34, b, c);
        *(unsigned*)0x11F06C8 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11F06CC = sub_00D9A890(a, 9, b, c);
    }
}
