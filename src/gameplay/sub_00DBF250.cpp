// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DBF250(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x22AE7A00u, b)) {
        *(unsigned*)0x11EF900 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11EF904 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF900 + 8));
    }
}
