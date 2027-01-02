// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DA6AF0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x2A8945B4u, b)) {
        *(unsigned*)0x11EE650 = sub_00D89EB0(a, b, 2, c);
        *(unsigned*)0x11EE654 = sub_00D9A890(a, 8, b, c);
        *(unsigned*)0x11EE658 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE654 + 8));
    }
}
