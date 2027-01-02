// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EA0(unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DD1EB0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x804E10AAu, b)) {
        *(unsigned*)0x11EFE08 = sub_00D89EA0(b);
        *(unsigned*)0x11EFE0C = sub_00D89DE0(a, b, 105, c);
        *(unsigned*)0x11EFE10 = sub_00D9A890(a, 195, b, c);
        *(unsigned*)0x11EFE14 = sub_00D9A890(a, 143, b, c);
        *(unsigned*)0x11EFE18 = sub_00D9A890(a, 97, b, c);
        *(unsigned*)0x11EFE1C = sub_00D89EB0(a, b, 91, c);
        *(unsigned*)0x11EFE20 = sub_00D89D90(a, b, 77);
        *(unsigned*)0x11EFE24 = sub_00D9A890(a, 82, b, c);
        *(unsigned*)0x11EFE28 = sub_00D89D90(a, b, 47);
        *(unsigned*)0x11EFE2C = sub_00D89D90(a, b, 52);
        *(unsigned*)0x11EFE30 = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11EFE34 = sub_00D89D90(a, b, 25);
        *(unsigned*)0x11EFE38 = sub_00D89D90(a, b, 30);
        *(unsigned*)0x11EFE3C = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11EFE40 = sub_00D89D90(a, b, 5);
        *(unsigned*)0x11EFE44 = sub_00D89D90(a, b, 10);
        *(unsigned*)0x11EFE48 = sub_00D9A890(a, 15, b, c);
        *(unsigned*)0x11EFE4C = sub_00D89D90(a, b, 151);
        *(unsigned*)0x11EFE50 = sub_00D89D90(a, b, 156);
        *(unsigned*)0x11EFE54 = sub_00D9A890(a, 161, b, c);
        *(unsigned*)0x11EFE58 = sub_00D89D90(a, b, 173);
        *(unsigned*)0x11EFE5C = sub_00D89D90(a, b, 178);
        *(unsigned*)0x11EFE60 = sub_00D9A890(a, 183, b, c);
    }
}
