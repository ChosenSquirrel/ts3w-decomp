// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DB0660(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xC46B542Du, b)) {
        *(unsigned*)0x11EF07C = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11EF080 = sub_00D9A890(a, 11, b, c);
        *(unsigned*)0x11EF084 = sub_00D9A890(a, 18, b, c);
    }
}
