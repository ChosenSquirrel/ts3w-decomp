// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DAF440(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x94131A53u, b)) {
        *(unsigned*)0x11EF104 = sub_00D89EB0(a, b, 9, c);
        *(unsigned*)0x11EF108 = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11EF10C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF108 + 8));
    }
}
