// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DBFFD0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x6C23D428u, b)) {
        *(unsigned*)0x11EF784 = sub_00D89EB0(a, b, 2, c);
        *(unsigned*)0x11EF788 = sub_00D9A890(a, 7, b, c);
        *(unsigned*)0x11EF78C = sub_00D89D90(a, b, 17);
        *(unsigned*)0x11EF790 = sub_00D9A890(a, 25, b, c);
        *(unsigned*)0x11EF794 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF790 + 8));
        *(unsigned*)0x11EF798 = sub_00D9A890(a, 31, b, c);
        *(unsigned*)0x11EF79C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF798 + 8));
        *(unsigned*)0x11EF7A0 = sub_00D9A890(a, 37, b, c);
    }
}
