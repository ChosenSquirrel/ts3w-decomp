// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E129B0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x714A6569u, b)) {
        *(unsigned*)0x11F1B90 = sub_00D9A890(a, 86, b, c);
        *(unsigned*)0x11F1B94 = sub_00D9A890(a, 126, b, c);
        *(unsigned*)0x11F1B98 = sub_00D89D90(a, b, 131);
        *(unsigned*)0x11F1B9C = sub_00D89D90(a, b, 136);
        *(unsigned*)0x11F1BA0 = sub_00D9A890(a, 141, b, c);
        *(unsigned*)0x11F1BA4 = sub_00D9A890(a, 146, b, c);
        *(unsigned*)0x11F1BA8 = sub_00D89D90(a, b, 172);
        *(unsigned*)0x11F1BAC = sub_00D89DE0(a, b, 179, c);
        *(unsigned*)0x11F1BB0 = sub_00D9A890(a, 184, b, c);
        *(unsigned*)0x11F1BB4 = sub_00D9A890(a, 189, b, c);
        *(unsigned*)0x11F1BB8 = sub_00D9A890(a, 62, b, c);
        *(unsigned*)0x11F1BBC = sub_00D9A890(a, 75, b, c);
        *(unsigned*)0x11F1BC0 = sub_00D9A890(a, 80, b, c);
        *(unsigned*)0x11F1BC4 = sub_00D9A890(a, 19, b, c);
        *(unsigned*)0x11F1BC8 = sub_00D9A890(a, 28, b, c);
        *(unsigned*)0x11F1BCC = sub_00D89EB0(a, b, 33, c);
        *(unsigned*)0x11F1BD0 = sub_00D9A890(a, 39, b, c);
    }
}
