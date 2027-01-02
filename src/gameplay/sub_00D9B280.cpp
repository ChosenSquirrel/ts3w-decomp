// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00D9B280(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x8A558615u, b)) {
        *(unsigned*)0x11EEC20 = sub_00D9A890(a, 38, b, c);
        *(unsigned*)0x11EEC24 = sub_00D9A890(a, 43, b, c);
        *(unsigned*)0x11EEC28 = sub_00D9A890(a, 52, b, c);
        *(unsigned*)0x11EEC2C = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11EEC30 = sub_00D9A890(a, 66, b, c);
        *(unsigned*)0x11EEC34 = sub_00D9A890(a, 71, b, c);
        *(unsigned*)0x11EEC38 = sub_00D9A890(a, 80, b, c);
        *(unsigned*)0x11EEC3C = sub_00D9A890(a, 85, b, c);
        *(unsigned*)0x11EEC40 = sub_00D9A890(a, 98, b, c);
        *(unsigned*)0x11EEC44 = sub_00D9A890(a, 111, b, c);
        *(unsigned*)0x11EEC48 = sub_00D89D90(a, b, 117);
        *(unsigned*)0x11EEC4C = sub_00D89DE0(a, b, 123, c);
        *(unsigned*)0x11EEC50 = sub_00D89DE0(a, b, 132, c);
        *(unsigned*)0x11EEC54 = sub_00D9A890(a, 139, b, c);
        *(unsigned*)0x11EEC58 = sub_00D89D90(a, b, 145);
        *(unsigned*)0x11EEC5C = sub_00D9A890(a, 151, b, c);
    }
}
