// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA53E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF03AD27Au, b)) {
        *(unsigned*)0x11EE6EC = sub_00D89EB0(a, b, 15, c);
        *(unsigned*)0x11EE6F0 = sub_00D9A890(a, 25, b, c);
        *(unsigned*)0x11EE6F4 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE6F0 + 8));
        *(unsigned*)0x11EE6F8 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EE6FC = sub_00D9A890(a, 9, b, c);
    }
}
