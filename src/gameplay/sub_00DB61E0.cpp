// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EA0(unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB61E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x86EE59A9u, b)) {
        *(unsigned*)0x11EED28 = sub_00D89EA0(b);
        *(unsigned*)0x11EED2C = sub_00D9A890(a, 30, b, c);
        *(unsigned*)0x11EED30 = sub_00D9A890(a, 54, b, c);
        *(unsigned*)0x11EED34 = sub_00D89EB0(a, b, 61, c);
        *(unsigned*)0x11EED38 = sub_00D9A890(a, 67, b, c);
        *(unsigned*)0x11EED3C = sub_00D9A890(a, 93, b, c);
        *(unsigned*)0x11EED40 = sub_00D9A890(a, 107, b, c);
        *(unsigned*)0x11EED44 = sub_00D9A890(a, 139, b, c);
        *(unsigned*)0x11EED48 = sub_00D89DE0(a, b, 144, c);
        *(unsigned*)0x11EED4C = sub_00D9A890(a, 149, b, c);
        *(unsigned*)0x11EED50 = sub_00D9A890(a, 158, b, c);
        *(unsigned*)0x11EED54 = sub_00D9A890(a, 274, b, c);
        *(unsigned*)0x11EED58 = sub_00D9A890(a, 279, b, c);
        *(unsigned*)0x11EED5C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EED58 + 8));
        *(unsigned*)0x11EED60 = sub_00D89EB0(a, b, 167, c);
        *(unsigned*)0x11EED64 = sub_00D9A890(a, 172, b, c);
        *(unsigned*)0x11EED68 = sub_00D9A890(a, 198, b, c);
        *(unsigned*)0x11EED6C = sub_00D9A890(a, 204, b, c);
        *(unsigned*)0x11EED70 = sub_00D9A890(a, 235, b, c);
        *(unsigned*)0x11EED74 = sub_00D9A890(a, 241, b, c);
        *(unsigned*)0x11EED78 = sub_00D89D90(a, b, 214);
        *(unsigned*)0x11EED7C = sub_00D9A890(a, 219, b, c);
        *(unsigned*)0x11EED80 = sub_00D9A890(a, 265, b, c);
        *(unsigned*)0x11EED84 = sub_00D9A890(a, 125, b, c);
        *(unsigned*)0x11EED88 = sub_00D89D90(a, b, 74);
        *(unsigned*)0x11EED8C = sub_00D89D90(a, b, 79);
        *(unsigned*)0x11EED90 = sub_00D9A890(a, 84, b, c);
        *(unsigned*)0x11EED94 = sub_00D89D90(a, b, 37);
        *(unsigned*)0x11EED98 = sub_00D89D90(a, b, 42);
        *(unsigned*)0x11EED9C = sub_00D9A890(a, 47, b, c);
        *(unsigned*)0x11EEDA0 = sub_00D89D90(a, b, 18);
        *(unsigned*)0x11EEDA4 = sub_00D9A890(a, 23, b, c);
        *(unsigned*)0x11EEDA8 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EEDAC = sub_00D9A890(a, 9, b, c);
        *(unsigned*)0x11EEDB0 = sub_00D89D90(a, b, 290);
        *(unsigned*)0x11EEDB4 = sub_00D9A890(a, 296, b, c);
        *(unsigned*)0x11EEDB8 = sub_00D9A890(a, 303, b, c);
    }
}
