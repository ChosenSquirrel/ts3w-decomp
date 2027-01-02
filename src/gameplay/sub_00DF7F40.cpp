// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DF7F40(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x8AC697F3u, b)) {
        *(unsigned*)0x11F1168 = sub_00D89DE0(a, b, 15, c);
        *(unsigned*)0x11F116C = sub_00D89DE0(a, b, 34, c);
        *(unsigned*)0x11F1170 = sub_00D9A890(a, 55, b, c);
        *(unsigned*)0x11F1174 = sub_00D9A890(a, 75, b, c);
    }
}
