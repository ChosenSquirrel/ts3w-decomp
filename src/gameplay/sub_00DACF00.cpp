// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DACF00(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x3700E6ADu, b)) {
        *(unsigned*)0x11EF240 = sub_00D9A890(a, 39, b, c);
        *(unsigned*)0x11EF244 = sub_00D9A890(a, 44, b, c);
        *(unsigned*)0x11EF248 = sub_00D9A890(a, 54, b, c);
        *(unsigned*)0x11EF24C = sub_00D9A890(a, 60, b, c);
        *(unsigned*)0x11EF250 = sub_00D9A890(a, 65, b, c);
        *(unsigned*)0x11EF254 = sub_00D9A890(a, 75, b, c);
        *(unsigned*)0x11EF258 = sub_00D9A890(a, 81, b, c);
        *(unsigned*)0x11EF25C = sub_00D9A890(a, 86, b, c);
        *(unsigned*)0x11EF260 = sub_00D9A890(a, 96, b, c);
        *(unsigned*)0x11EF264 = sub_00D9A890(a, 102, b, c);
        *(unsigned*)0x11EF268 = sub_00D9A890(a, 107, b, c);
        *(unsigned*)0x11EF26C = sub_00D9A890(a, 117, b, c);
        *(unsigned*)0x11EF270 = sub_00D9A890(a, 123, b, c);
        *(unsigned*)0x11EF274 = sub_00D9A890(a, 128, b, c);
        *(unsigned*)0x11EF278 = sub_00D9A890(a, 142, b, c);
        *(unsigned*)0x11EF27C = sub_00D9A890(a, 148, b, c);
        *(unsigned*)0x11EF280 = sub_00D9A890(a, 153, b, c);
        *(unsigned*)0x11EF284 = sub_00D9A890(a, 167, b, c);
        *(unsigned*)0x11EF288 = sub_00D89D90(a, b, 173);
        *(unsigned*)0x11EF28C = sub_00D9A890(a, 178, b, c);
    }
}
