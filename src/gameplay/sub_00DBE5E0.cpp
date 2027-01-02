// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DBE5E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD34CFF1Cu, b)) {
        *(unsigned*)0x11EF968 = sub_00D89DE0(a, b, 2, c);
        *(unsigned*)0x11EF96C = sub_00D9A890(a, 24, b, c);
        *(unsigned*)0x11EF970 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF96C + 8));
    }
}
