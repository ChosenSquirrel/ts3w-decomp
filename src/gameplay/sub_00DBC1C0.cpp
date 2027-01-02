// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DBC1C0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD7BB1277u, b)) {
        *(unsigned*)0x11EFA28 = sub_00D9A890(a, 13, b, c);
        *(unsigned*)0x11EFA2C = sub_00D9A890(a, 160, b, c);
        *(unsigned*)0x11EFA30 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EFA2C + 8));
        *(unsigned*)0x11EFA34 = sub_00D9A890(a, 184, b, c);
        *(unsigned*)0x11EFA38 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EFA34 + 8));
        *(unsigned*)0x11EFA3C = sub_00D89D90(a, b, 119);
        *(unsigned*)0x11EFA40 = sub_00D89DE0(a, b, 125, c);
        *(unsigned*)0x11EFA44 = sub_00D89D90(a, b, 130);
        *(unsigned*)0x11EFA48 = sub_00D9A890(a, 135, b, c);
        *(unsigned*)0x11EFA4C = sub_00D89D90(a, b, 85);
        *(unsigned*)0x11EFA50 = sub_00D89DE0(a, b, 92, c);
        *(unsigned*)0x11EFA54 = sub_00D89D90(a, b, 97);
        *(unsigned*)0x11EFA58 = sub_00D9A890(a, 102, b, c);
        *(unsigned*)0x11EFA5C = sub_00D89D90(a, b, 58);
        *(unsigned*)0x11EFA60 = sub_00D89DE0(a, b, 64, c);
        *(unsigned*)0x11EFA64 = sub_00D89D90(a, b, 69);
        *(unsigned*)0x11EFA68 = sub_00D9A890(a, 74, b, c);
        *(unsigned*)0x11EFA6C = sub_00D89D90(a, b, 32);
        *(unsigned*)0x11EFA70 = sub_00D89DE0(a, b, 38, c);
        *(unsigned*)0x11EFA74 = sub_00D89D90(a, b, 43);
        *(unsigned*)0x11EFA78 = sub_00D9A890(a, 48, b, c);
        *(unsigned*)0x11EFA7C = sub_00D89D90(a, b, 21);
    }
}
