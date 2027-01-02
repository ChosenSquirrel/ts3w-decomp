// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DBD4F0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x213C93DDu, b)) {
        *(unsigned*)0x11EF9DC = sub_00D9A890(a, 1, b, c);
        *(unsigned*)0x11EF9E0 = sub_00D9A890(a, 11, b, c);
        *(unsigned*)0x11EF9E4 = sub_00D9A890(a, 17, b, c);
    }
}
