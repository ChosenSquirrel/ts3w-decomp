// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DBFC20(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x7D18865Fu, b)) {
        *(unsigned*)0x11EF7B0 = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11EF7B4 = sub_00D9A890(a, 27, b, c);
    }
}
