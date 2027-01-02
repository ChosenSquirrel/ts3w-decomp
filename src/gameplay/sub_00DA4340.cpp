// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89E50(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA4340(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xEF52A332u, b)) {
        *(unsigned*)0x11EE76C = sub_00D89D90(a, b, 1);
        *(unsigned*)0x11EE770 = sub_00D89EB0(a, b, 6, c);
        *(unsigned*)0x11EE774 = sub_00D89DE0(a, b, 13, c);
        *(unsigned*)0x11EE778 = sub_00D89E50(a, b, 19, c);
        *(unsigned*)0x11EE77C = sub_00D9A890(a, 24, b, c);
        *(unsigned*)0x11EE780 = sub_00D89EB0(a, b, 29, c);
    }
}
